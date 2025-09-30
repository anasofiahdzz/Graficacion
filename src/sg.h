#ifndef __SG_H__ /*proteccion para que no se incluya 2 veces*/
#define __SG_H__ /*define la macro de la proteccion, si otro archivo la incluye no se vuelve a definir*/
#include <trx.h>

#include <libosw/osw.h> /*incluye las declaraciones y tipos de OSW*/

#define SG_TYPE_POINT 1
#define SG_TYPE_LINEAS 2
#define SG_TYPE_TRIANGULOS 3

void sg_DrawBuffer(void); /*es declaracion no implementacion y es una funcion que no recibe argumentos y dibuje el framebuffer a OSW*/
void sg_ClearColor(int color); /*establece el color con el que se limpia el framebuffer*/
void sg_Clear(void); /*rellena el framebuffer con el color establecido por sg_ClearColor*/
void sg_PokePixel(int x, int y, int color); /*establece el color de un pixel en las coordenadas (x,y)*/
void sg_Viewport(int x, int y, int width, int height); /*establece la region del framebuffer que se va a dibujar*/
void sg_DrawVerts(u32,vec3*, u32); /*dibuja una serie de vertices en la region del framebuffer establecida por sg_Viewport*/
/*void sg_DrawPoints(float* verts);*/
void sg_PokePixel(int x, int y, int color);
void sg_DrawPrim(u32 type, vec3* verts, u32 vert_count);
void sg_Clamp(vec4 v, float a, float b); /*(v, 0, 1)*/ /*vec4*/
/*draw_lines*/


/* __SG_H__*/
#endif 