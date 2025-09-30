#include <libosw/osw.h>  /*inluye el archivo de osw.h pero lo busca en un directorio estandar*/ 
#include <stdio.h>
#include "sg.h" /*incluye el archivo sg.h pero lo busca en el directorio actual
//#include <libosw/osw.h>*/

int main(){
printf("Dibujando puntos\n");
    
    OSW_Init("ventana", 240, 240, 0); /*inicializacion de OSW, se crea una ventana*/


   printf("Dibujando puntos\n");
    
    /*dibujos con puntos*/
    vec3 punto[] = {
        {0.0f, 0.0f, 0.0f},
        {0.5f, 0.5f, 0.0f},
        {0.0f, 0.5f, 0.0f},
        {0.5f, 0.0f, 0.0f}
    };
printf("Dibujando puntos\n");

    sg_Viewport(0, 0, 240, 240); /*establece la region del framebuffer que se va a dibujar*/
    
    while(1){
        OSW_Poll(); /*eventos de entrada y de la ventana*/
        /*void OSW_VideoSwapBuffer(fb, w, h);*/
        printf("Dibujando puntos\n");
    
        sg_DrawPrim(SG_TYPE_POINT, punto, 4);
        sg_DrawBuffer(); /*se llama a una funcion para dibujar en el buffer
        //OSW_VideoSwapBuffer();*/
        OSW_VideoSwapBuffers(); /*Intercambia los buffers de video para mostrar el contenido actualizado y presenta el frame en pantalla*/
        /*sg_DrawPrim();*/
    }
    
}

