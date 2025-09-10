#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char name[500];
    int id;
    char Position;
    int age;
    int chertnum;
    int buts;
    char statu[100];
}player;
char x[15] ="hello";
char y = 'G';
player p1[200];
int count = 0;

void addplayer();
void addmoreplayers();

void addoneplayer(){
    printf("Enter name for player : ");
    scanf(" %s",p1[count].name);
    repeet:
    getchar();
    
    printf("Enter postion for player (S,D,M,G) : ");
    scanf("%c",&y);
    if(y == 'M' || y == 'D' ||y == 'S' ||y == 'G' )
     {
        p1[count].Position = y;
     }
     
     else{
        printf("(404) : error\n");
        goto repeet;
     }
    getchar();
    printf("Enter player age : ");
    scanf("%d",&p1[count].age);
    getchar();
    printf("Enter player shert number : ");
    scanf("%d",&p1[count].chertnum);
    getchar();
    printf("Enter player buts : ");
    scanf("%d",&p1[count].buts);

     getchar();
     reapet :
    printf("Enter player satatut (1: starter) (2 : substitute) : ");
    scanf("%s",x);

     if(strcmp(x, "starter")==0)
     {
        strcpy(p1[count].statu, "starter");
     }
     else if(strcmp(x, "substitute")==0)
     {
        strcpy(p1[count].statu, "substitute");
     }
     else{
        printf("(404) : error\n");
        goto reapet;
     }


    p1[count].id = count + 1;
    count++;
}
 void showplayers();
 void show_player_by_age()
{
   
     getchar();
    printf("Enter player age : ");
    scanf("%d",&p1[count].age);
    

}

int main(){
   int choix;
   
   do{
    printf("============menu============\n");
    printf("1.Ajouter un player\n2.Show player\n0.Quit\n");
   
    printf("============================\n");
     printf("Choose: ");
    scanf("%d",&choix);

    switch(choix){
        case 1:
        system("clear");
        addplayer();
        break;
        case 2:
        system("clear");
        showplayers();
        break;
        case 0:printf("Bye\n");return 0;
        default:printf("Invalide Choice\n");break;
    }

   }while(choix != 0);
}


void addplayer(){
    int choix;
    do{
        printf("========add more player========\n");
        printf("1.Add one player\n2.add more than one\n0.Back To mainmenu\n");
        printf("===============================\n");
        printf("Choose: ");
        scanf("%d",&choix);

        switch(choix){
            case 1:system("clear") ; addoneplayer();break;
            case 2:system("clear");addmoreplayers();break;
            case 0:system("clear") ;main();break;
            default:printf("Invalid Choice\n");break;
        }
    }while(choix != 0);
}
// case 1: function => add mor playaers
char m[15] ="hello";
char n = 'G';

 void showplayers()
    {
        int choix;
        do{

        printf("========show players by ========\n");
        printf("1. show players by age\n2. show players by name\n 2. show players by position\n0.Back To mainmenu\n");
        printf("===============================\n");
        printf("Choose: ");
        scanf("%d",&choix);

        switch(choix){
            case 1:system("clear") ;show_player_by_age ();break;
            //case 2:system("clear");showplayer_by_name;break;
            //case 3:system("clear");show_player_by_position;break;
            case 0:system("clear") ;main();break;
            default:printf("Invalid Choice\n");break;
        }
    }while(choix != 0);


    }

void addmoreplayers(){
    int size;
    printf("enter how many players you want to enter : ");
    scanf("%d",&size);

    for(int i = 0 ; i < size ; i++){
    printf("Enter name  for player : ");
    scanf(" %s",p1[count].name);

    repeet:
    printf("Enter postion for player (S,D,M,G) : ");
    scanf(" %c",&n);
    if(n == 'M' || n == 'D' ||n == 'S' ||n == 'G' )
     {
        p1[count].Position = n;
     }
     
     else{
        printf("(404) : error\n");
        goto repeet;
     }
    getchar();
    printf("Enter player age : ");
    scanf("%d",&p1[count].age);
      getchar();
    printf("Enter player shert number : ");
    scanf("%d",&p1[count].chertnum);
    getchar();
    printf("Enter player buts : ");
    scanf("%d",&p1[count].buts);

     getchar();
     reapet :
    printf("Enter player satatut (1: starter) (2 : substitute) : ");
    scanf("%s",&m);

     if(strcmp(m, "starter")==0)
     {
        strcpy(p1[count].statu, "starter");
     }
     else if(strcmp(m, "substitute")==0)
     {
        strcpy(p1[count].statu, "substitute");
     }
     else{
        printf("(404) : error\n");
        goto reapet;
     }
    p1[count].id = count + 1;
    count++;
    }
    //CASE 2 OF SHOWING PLAYERS
   
}