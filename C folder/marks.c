#include <stdio.h>
int main() {
    int math , eng , phy , chem , cs ;
    printf("enter the score of math : --") ;
    scanf("%d", &math);
    printf("enter the score of eng : --") ;
    scanf("%d",&eng);
    printf("enter the score of phy : --") ;
    scanf("%d", &phy);
    printf("enter the score of chem : --") ;
    scanf("%d", &chem); 
    printf("enter the score of cs : --") ;
    scanf("%d", &cs);
    int total = ( math + eng + phy + chem + cs ) ;
    float percentage = (total/500.0)*100 ;
    printf("your total score is : %d \n", total ) ;
    if ((math>40) && (eng>40) && (phy>40) && (chem>40) && (cs>40) && (percentage>50))
    {
        printf("pass");
    }

    else{
        printf("fail");
    }
    return 0;
}

    // if (percentage>=50){
    //          printf("you are pass with percentage : %f" , percentage );
    // }
    // else {
    //     printf("you are fail") ;
    //     }
    

