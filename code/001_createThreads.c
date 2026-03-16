//learning abt creating threads 
//using pthread_create()
//and waiting for a thread to finish in main()
//using pthread_join()

#include <pthread.h>
#include <stdio.h>
#include <unistd.h>
void* fn1(void* arg){
    int y=0;
    while (y<=7)
    {
        sleep(1);
        printf("printing fn1: %d\n",y);
        y+=1;
    }
    return NULL;
}

void fn2(){
    int x=0;
    while (x<=5)
    {
        sleep(1);
        printf("printing fn2: %d\n",x);
        x+=1;
    }
}
int main()
{
    //since both are infinite loops, fn1 will keep on executing, and fn2 will 
    //fn1();
    //fn2();
    pthread_t newthread;
    pthread_create(&newthread, NULL, fn1, NULL);
    fn2();

    //fn 1 loops 7 times, fn2 5 times
    // since fn2 is in main(), when it finishes, the execution stops
    //we can avoid this and wait for fn1 to stop by using pthread_join

    pthread_join(newthread, NULL);
    //now the program waits for 'newthread' to finish which is for fn1 


    
}