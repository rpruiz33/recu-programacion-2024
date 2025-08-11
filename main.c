#include <stdio.h>
#include <stdlib.h>

int main()
{
    int matriz[5][5];
    int golesXpartido[5];
    int golesXequipo[5];
    int aux=0;


    for(int i=0;i<5;i++){

    golesXequipo[i]=0;
    golesXpartido[i]=0;


}

    for(int i=0;i<5;i++){

        printf("ingrese el numero de goles del partido %d\n",i+1);

            for (int h=0;h<5;h++){

                scanf("%d",&matriz[i][h]);
                golesXequipo[i]=matriz[i][h]+golesXequipo[i];
                golesXpartido[h]=matriz[i][h]+golesXpartido[h];
            }



    }


        printf("mro    equipo   partido1  partido2 partido3 partido4 partido5\n");

        for(int h=0;h<5;h++){
            if(h==0){
                printf("aaaa ");

            }
            if(h==1){
                printf("bbbb ");

            }
            if(h==2){
                printf("ccccc ");
            }
            if(h==3){
                printf("xxxx ");

            }
            if(h==4){
                printf("llllll ");
            }

                for(int i=0;i<5;i++){

                    printf(" %d ",matriz[i][h]);
                }


            printf("\n");
            }





        printf("\n \n");



            float prome=0;
            for (int i = 0; i < 5; i++) {
                for (int h = 0; h < 5; h++) {
                    prome=(float) matriz[i][h]+prome;

            }
            prome=prome/5;
            printf("el equipo %d tiene el promedio de %f\n",i ,prome);
            prome=0;

}


            for (int k=0;k<5;k++){
                for (int i = 0; i< 5; i++) {
                    if (golesXequipo[k]>golesXequipo[i]){
                        aux=golesXequipo[k];
                        golesXequipo[k]=golesXequipo[i];
                        golesXequipo[i]=aux;
                    }
                }
            }

            printf("\n \n");

            for (int i = 0; i < 5; i++) {
            if(i==0){
                printf("aaaa ");

            }
            if(i==1){
                printf("bbbb ");

            }
            if(i==2){
                printf("ccccc ");
            }
            if(i==3){
                printf("xxxx ");

            }
            if(i==4){
                printf("llllll ");
            }
                printf("equpo nro->%d goles por equipo %d\n",i+1,golesXequipo[i]);
            }

            printf("\n\n");

            for (int i=0;i<5;i++){
                printf("partido nro->%d goles por partido %d \n",i+1, golesXpartido[i]);

            }

    return 0;
}
