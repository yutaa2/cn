#include<stdio.h>

int min(int x,int y){ return x<y?x:y; }

int main() {
    int drop=0,mini,nsec,cap,count=0,i,inp[25],process;

    printf("Enter The Bucket Size\n");
    scanf("%d",&cap);
    printf("Enter The Operation Rate\n");
    scanf("%d",&process);
    printf("Enter The No. Of Seconds You Want To Stimulate\n");
    scanf("%d",&nsec);

    for(i=0;i<nsec;i++){
        printf("Enter The Size Of The Packet Entering At %d sec\n",i+1);
        scanf("%d",&inp[i]);
    }

    printf("\nSecond|Packet Recieved|Packet Sent|Packet Left|Packet Dropped|\n");
    printf("-----------------------------------------------------------------------\n");

    for(i=0;i<nsec;i++){
        count+=inp[i];
        if(count>cap){ drop=count-cap; count=cap; }

        printf("%d\t%d",i+1,inp[i]);
        mini=min(count,process);
        printf("\t\t%d",mini);
        count-=mini;
        printf("\t\t%d\t\t%d\n",count,drop);
        drop=0;
    }

    while(count!=0){
        if(count>cap){ drop=count-cap; count=cap; }

        printf("%d\t0",++i);
        mini=min(count,process);
        printf("\t\t%d",mini);
        count-=mini;
        printf("\t\t%d\t\t%d\n",count,drop);
    }

    return 0;
}
