#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
#include <semaphore.h>
#include <fcntl.h>
#include <sys/mman.h>

#define NUM_PHILOSOPHERS 5
#define THINKING 0
#define HUNGRY 1
#define EATING 2

using namespace std;

sem_t* mutex;
sem_t* sem[NUM_PHILOSOPHERS];
int* state;

int left(int i) { return (i + NUM_PHILOSOPHERS - 1) % NUM_PHILOSOPHERS; }
int right(int i) { return (i + 1) % NUM_PHILOSOPHERS; }

void test(int i) {
    if (state[i] == HUNGRY && state[left(i)] != EATING && state[right(i)] != EATING) {
        state[i] = EATING;
        sem_post(sem[i]);
    }
}

void take_forks(int i) {
    sem_wait(mutex);
    state[i] = HUNGRY;
    cout << "Philosopher " << i << " is Hungry." << endl;
    test(i);
    sem_post(mutex);
    sem_wait(sem[i]);
}

void put_forks(int i) {
    sem_wait(mutex);
    state[i] = THINKING;
    cout << "Philosopher " << i << " puts down forks and starts thinking." << endl;
    test(left(i));
    test(right(i));
    sem_post(mutex);
}

void philosopher(int i) {
    for (int j = 0; j < 3; j++) {
        sleep(1);
        take_forks(i);
        cout << "Philosopher " << i << " is Eating." << endl;
        sleep(2);
        put_forks(i);
    }
    exit(0);
}

int main() {
    // Shared memory for state array
    state = (int*)mmap(NULL, sizeof(int) * NUM_PHILOSOPHERS, PROT_READ | PROT_WRITE, MAP_SHARED | MAP_ANONYMOUS, -1, 0);
    
    // Mutex semaphore
    mutex = sem_open("/mutex_sem", O_CREAT | O_EXCL, 0666, 1);
    sem_unlink("/mutex_sem");

    // Per philosopher semaphores
    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        string name = "/sem" + to_string(i);
        sem[i] = sem_open(name.c_str(), O_CREAT | O_EXCL, 0666, 0);
        sem_unlink(name.c_str());
    }

    // Forking processes
    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        pid_t pid = fork();
        if (pid == 0) {
            philosopher(i);
        }
    }

    // Wait for all child processes
    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        wait(NULL);
    }

    // Clean up
    sem_close(mutex);
    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        sem_close(sem[i]);
    }

    return 0;
}
