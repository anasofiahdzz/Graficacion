#include <libosw/osw.h> /*se incluye la cabecera de OSW, se define el tipo u32 y funciones que estan en main.c*/
#include "sg.h" /*header local del modulo sg*/
#include <stdio.h> 
#include <math.h> /*para las funciones matematicas sqrtf, cos, sin*/

int fb[240 * 240]; /*framebuffer*/
u32 clear_color = 0x000000; /*color inicial negro (siempre regresa a este color)*/

/*viewport*/
u32 viewport_x;
u32 viewport_y;
u32 viewport_width;
u32 viewport_height;

void sg_DrawBuffer(void) {
    OSW_VideoDrawBuffer(fb, 240, 240); /*Dibuja el framebuffer en la ventana*/
}

void sg_ClearColor(int color) { /*se fija el color con el que limpia el framebuffer*/
    clear_color = color;
    sg_Clear();  /*Clear the framebuffer with the new color
    //pasar color a main*/
}

void sg_Clear(void) { /*rellena el framebuffer con clear_color*/
    int i;
    for (i = 0; i < 240 * 240; i++) {
        fb[i] = clear_color;
    }
}

void sg_PokePixel(int x, int y, int color) {
    if (x >= 0 && x < 240 && y >= 0 && y < 240) {
        /*fb[w * y + x] = color;*/
        fb[240 * y + x] = color;
    }
}

void sg_Viewport(int x_0, int y_0, int width, int height) {
    viewport_x = x_0;
    viewport_y = y_0;
    viewport_width = width;
    viewport_height = height;
}

/*funciones internas (se definen arriba de la que la ocupa)*/
void vert_shader(vec4 dest, vec3 vert, f32 buffer[32]){
    dest[0] = vert[0];
    dest[1] = vert[1];
    dest[2] = vert[2];
    dest[3] = 1.0;
} /*se hace lo mismo que para drawpoints*/

void frag_shader(float x_r, float y_r, vec4 color, f32 buffer[32]){
    color[0] = 0.8;
    color[1] = 0.5;
    color[2] = 0.3;
    color[3] = 1.0;
} /*se llama un color */

void sg_DrawPoints(vec3* verts, int count) { //drawArrays
    int i;
    vec4 dest;
    //vec3 vert;
    f32 buffer[32];

    vec4 color;
    for (i = 0; i < count; i += 1) {
        /*float x = verts[i][0];
        float y = verts[i][1];*/
        /*se llama al vert_shader*/
        /*imp*/
        
        vert_shader(dest, verts[i], buffer);
        /*clipping*/
        float w = dest[3];
        if (dest[0]< -w || dest[0] > w || dest[1] < -w || dest[1] > w)
        {
            continue;
        }
        /*correcion de perspectivas*/
        dest[0] /= w;
        dest[1] /= w;
        dest[2] /= w;
        /*imp*/
        printf("%f %f %f\n", dest[0], dest[1], dest[2]);
        
        /*transformacion del viewport*/
        float x_s = (dest[0] + 1) * (viewport_width / 2) + viewport_x;
        float y_s = (dest[1] + 1) * (viewport_height / 2) + viewport_y;
        /*imp*/
        printf("%f %f\n",x_s, y_s);

        /*Rasterizacion:fragmentos*/

        /*Shader de fragmentos*/
        frag_shader(x_s, y_s, color, buffer);
        /*convertir el color de vec4 a u32:fragmentos procesados pixels colores*/
        u32 r = ((u32)(color[0] * 255.0))<<0;
        u32 g = ((u32)(color[1] * 255.0))<<8;
        u32 b = ((u32)(color[2] * 255.0))<<16;
        u32 a = ((u32)(color[3] * 255.0))<<24;

        u32 colorFinal = r | g | b | a;
        
        /*se llama al sg_PokePixel:pantalla*/
        sg_PokePixel(x_s, y_s, colorFinal); 

        /*lineasRasterizador*/
        int x1;
        int x0;
        int y1;
        int y0;
        u32 dx = (x1 - x0 < 0 ? x0-x1 : x1-x0);
        u32 dy = (y1 - y0 < 0 ? y0-y1 : y1-y0);
        u32 sx = x0 < x1 ? 1 : -1;
        u32 sy = y0 < y1 ? 1 : -1;
        u32 err = dx+dy;
        while (1)
        {
            draw(x0, y0, Buff0, B);
            u32 e2 = 2*err;
            if (e2 >= dy) 
            {
                if (x0 == x1) break;
                err += dy; 
                x0 += sx;
            }else if (e2 <= dx)
            {
                if (y0 == y1) break;
                err += dx; 
                y0 += sy;
            }
            
        }
        


    }

}

/*
    float x_s = (x+1) * (width / 2) + x_0;
    float y_s = (y+1) * (height / 2) + y_0;
    */

void sg_DrawPrim(u32 type, vec3* verts, u32 vert_count){
    printf("Dibujando puntos\n");
    switch(type){
        case SG_TYPE_POINT:
            sg_DrawPoints(verts, vert_count);
            break;
    }
}

/*copiar y pegar el drawpoints, usar el */


