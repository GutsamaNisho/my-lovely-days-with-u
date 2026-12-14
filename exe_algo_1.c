#include<stdio.h>
int x,y,prix,m,le_reste;
int main(){
    printf("\n--- MENU DE LA MACHINE ---\n");
        printf(" 1.Cafe noir (5 DH)\n");
        printf("2. Cafe au lait (7 DH)\n");
        printf(" 3.Cappuccino (10 DH)\n");
        printf("4.the a la menthe (6 DH\n");
        printf("0. Quitter\n");
    do{
    printf("entrer votre choix monsieur :\n");
    scanf("%d",&x);
      switch (x)
      {
    case 0:
        printf("arrete de machine au revoire \n");
        break;
    case 1:
    case 2:
    case 3:
    case 4:
      printf("votre demande a ete enregistrer \n");  
      break;
      default:
      printf("votre choix est invalide \n repete\t");
        break;
      }
    }
    while (x<0 || x>4);
    if (x == 0) {
        return 0;
    }
    do
    {
        printf("vous povez choisir le niveau de sucre\n\t 0------->3\n");
        scanf("%d",&y);

    } while (y<0||y>3);

    printf("le sucre est parfait attend quelaue minutes monsieur\n\n");
    // my part
// taman dial les boisson
    switch (x) {
    case 1:
        prix = 5;  
        break;
    case 2:
        prix = 7;  
        break;
    case 3:
        prix = 10; 
        break;
    case 4:
        prix = 6;  
        break;
}
printf("votre choix est %d \n\n, le prix est :%d\n\n", x,prix);
do
{
printf("entrez votre montant, il doit etre 10 ou 5\n: ");
scanf("%d",&m);
} while (m!=5 && m!=10);
if (x==2||x==3||x==4)
{
    if (m==5)
    {
        printf("input unvaliable : il doit etre => 10 ou 6 ou 7\n");
        printf("le programe seras arreter , essayez une autre fois\n");
        return 0;
    }else if (m==10)
    {
        printf("merci\n");
        if (x==2)
        {
          le_reste=m-3;
          printf("votre reste monsieur est:%d\n", le_reste);
        }else if (x==3)
        {
            le_reste==0;
            printf("votre reste monsieur est:%d\n", le_reste);
        }else if (x==4)
        {
            le_reste=m-4;
            printf("votre reste monsieur est:%d\n", le_reste);
        }
        
        
        
    }
    
    if (m==5)
    {
        if (x=1)
        {
            printf("merci\n");
            le_reste==0;
            printf("votre reste monsieur est:%d\n" ,le_reste);
        }
        
    }
    
}
printf("votre boisson de choix : %d \nest pret monsieur",x);

return 0;
}