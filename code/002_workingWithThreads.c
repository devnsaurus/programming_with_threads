//pass arguments and get results from threads

#include <pthread.h>
#include <stdio.h>
#include <unistd.h>
void* fn1(void* arg){
    int y=0;
    while (y<=7)
    {
        int *iptr=(int *) arg;
        sleep(1);
        printf("printing fn1: %d, v=%d\n",y,*iptr);
        y+=1;
        (*iptr)++;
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
    
    pthread_t newthread;

    int v=1;

    pthread_create(&newthread, NULL, fn1, &v);
    fn2();

    pthread_join(newthread, NULL);
    printf("Thread's done: v=%d\n",v);

    
}