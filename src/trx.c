#include <libosw/osw.h>
#include <math.h>
#include "trx.h"


/* VECTORES 3D */

//suma
f32* vec3_add(vec3 dest, const vec3 v, const vec3 u) {
    dest[0] = v[0] + u[0];
    dest[1] = v[1] + u[1];
    dest[2] = v[2] + u[2];
    return dest;
}

f32* vec4_add(vec4 dest, const vec4 v, const vec4 u) {
    dest[0] = v[0] + u[0];
    dest[1] = v[1] + u[1];
    dest[2] = v[2] + u[2];
    dest[3] = v[3] + u[3];
    return dest;
}

//resta
f32* vec3_sub(vec3 dest, const vec3 v, const vec3 u) {
    dest[0] = v[0] - u[0];
    dest[1] = v[1] - u[1];
    dest[2] = v[2] - u[2];
    return dest;
}

f32* vec4_sub(vec4 dest, const vec4 v, const vec4 u) {
    dest[0] = v[0] - u[0];
    dest[1] = v[1] - u[1];
    dest[2] = v[2] - u[2];
    dest[3] = v[3] - u[3];
    return dest;
}

//multiplicacion
f32* vec3_mul(vec3 dest, const vec3 v, const vec3 u) {
    dest[0] = v[0] * u[0];
    dest[1] = v[1] * u[1];
    dest[2] = v[2] * u[2];
    return dest;
}

f32* vec4_mul(vec4 dest, const vec4 v, const vec4 u) {
    dest[0] = v[0] * u[0];
    dest[1] = v[1] * u[1];
    dest[2] = v[2] * u[2];
    dest[3] = v[3] * u[3];
    return dest;
}

//producto por entrada
f32* vec3_smul(vec3 dest, float k, const vec3 v) {
    dest[0] = k * v[0];
    dest[1] = k * v[1];
    dest[2] = k * v[2];
    return dest;
}

f32* vec4_smul(vec4 dest, float k, const vec4 v) {
    dest[0] = k * v[0];
    dest[1] = k * v[1];
    dest[2] = k * v[2];
    dest[3] = k * v[3];
    return dest;
}

//igualdad
//int   vec3_eq(const vec3 u, const vec3 v);
int vec3_eq(const vec3 u, const vec3 v){
    return v[0] == u[0] && v[1] == u[1] && v[2] == u[2];
}

int vec4_eq(const vec4 u, const vec4 v){
    return v[0] == u[0] && v[1] == u[1] && v[2] == u[2] && v[3] == u[3];
}

//clamp 
//vec3  vec3_clamp(vec3 v, float a, float b);
f32* vec3_clamp(vec3 v, float a, float b){
    v[0] = fmaxf(a, fminf(b, v[0]));
    v[1] = fmaxf(a, fminf(b, v[1]));
    v[2] = fmaxf(a, fminf(b, v[2]));
    return v;
}

f32* vec4_clamp(vec4 v, float a, float b){
    v[0] = fmaxf(a, fminf(b, v[0]));
    v[1] = fmaxf(a, fminf(b, v[1]));
    v[2] = fmaxf(a, fminf(b, v[2]));
    v[3] = fmaxf(a, fminf(b, v[3]));
    return v;
}

//lerp f32* vec3_lerp(vec3 dest, const vec3 v, const vec3 u, f32 a);
f32* vec3_lerp(vec3 dest, const vec3 v, const vec3 u, f32 a){
    dest[0] = v[0] + a * (u[0] - v[0]);
    dest[1] = v[1] + a * (u[1] - v[1]);
    dest[2] = v[2] + a * (u[2] - v[2]);
    return dest;
}

f32* vec4_lerp(vec4 dest, const vec4 v, const vec4 u, f32 a){
    dest[0] = v[0] + a * (u[0] - v[0]);
    dest[1] = v[1] + a * (u[1] - v[1]);
    dest[2] = v[2] + a * (u[2] - v[2]);
    dest[3] = v[3] + a * (u[3] - v[3]);
    return dest;
}
/*
//clamp
n = 0.4
//                a     b
0.47 = clamp (n, 0.0, 1.0)

//lerp
(a, b, t) = a+t(b-a)
*/

//void  vec3_normalize(vec3 v);
/*
void vec3_normalize(vec3 v){
    float length = sqrtf(v[0]*v[0] + v[1]*v[1] + v[2]*v[2]);
    if (length != 0.0f) {
        v[0] /= length;
        v[1] /= length;
        v[2] /= length;
    }
}*/

f32* vec4_normalize(vec4 v){
    float length = sqrtf(v[0]*v[0] + v[1]*v[1] + v[2]*v[2] + v[3]*v[3]);
    if (length != 0.0f) {
        v[0] /= length;
        v[1] /= length;
        v[2] /= length;
        v[3] /= length;
    }
    return v;
}

//float vec3_dot(const vec3 v, const vec3 u);
float vec3_dot(const vec3 v, const vec3 u){
    return v[0] * u[0] + v[1] * u[1] + v[2] * u[2];
}

float vec4_dot(const vec4 v, const vec4 u){
    return v[0] * u[0] + v[1] * u[1] + v[2] * u[2] + v[3] * u[3];
}

//f32*  vec3_cross(vec3 dest, const vec3 v, const vec3 u);
f32* vec3_cross(vec3 dest, const vec3 v, const vec3 u){
    dest[0] = v[1] * u[2] - v[2] * u[1];
    dest[1] = v[2] * u[0] - v[0] * u[2];
    dest[2] = v[0] * u[1] - v[1] * u[0];
    return dest;
}

void vec4_cross(vec4 dest, const vec4 v, const vec4 u){
    dest[0] = v[1] * u[2] - v[2] * u[1];
    dest[1] = v[2] * u[0] - v[0] * u[2];
    dest[2] = v[0] * u[1] - v[1] * u[0];
    dest[3] = 0.0f; // W component is 0 for cross product
}

//matriz de multiplicacion de 3x3 por un vect3 M3x3*Vec3
//f32*  vec3_matMul(vec3 dest, const mat3 m, vec3 p);
f32* vec3_matMul(vec3 dest, const mat3 m, vec3 p){
    dest[0] = m[0] * p[0] + m[1] * p[1] + m[2] * p[2];
    dest[1] = m[3] * p[0] + m[4] * p[1] + m[5] * p[2];
    dest[2] = m[6] * p[0] + m[7] * p[1] + m[8] * p[2];
    return dest;
}

//M4x4*(Vec3 0)
//f32*  vec3_mat3Mul(vec3 dest, const mat4 m, vec3 p);
f32* vec3_mat3Mul(vec3 dest, const mat4 m, vec3 p){
    float temporalP[3] = {p[0], p[1], p[2]}; 
    dest[0] = m[0] * temporalP[0] + m[1] * temporalP[1] + m[2] * temporalP[2];
    dest[1] = m[4] * temporalP[0] + m[5] * temporalP[1] + m[6] * temporalP[2];
    dest[2] = m[8] * temporalP[0] + m[9] * temporalP[1] + m[10] * temporalP[2];
    return dest;
} //esto mismo para las demás

//M4x4*(vect3 1)
//float vec3_mat4Mul(vec3 dest, const mat4 m, vec3 p);
f32* vec3_mat4Mul(vec3 dest, const mat4 m, vec3 p){
    float temporalP[3] = {p[0], p[1], p[2]};
    dest[0] = m[0] * temporalP[0] + m[1] * temporalP[1] + m[2] * temporalP[2] + m[3];
    dest[1] = m[4] * temporalP[0] + m[5] * temporalP[1] + m[6] * temporalP[2] + m[7];
    dest[2] = m[8] * temporalP[0] + m[9] * temporalP[1] + m[10] * temporalP[2] + m[11];
    return dest;
}

//M4x4*(vect4)
//f32*  vec4_mat4Mul(vec4 dest, const mat4 m, vec4 p);
f32* vec4_mat4Mul(vec4 dest, const mat4 m, vec4 p){
    float temporalP[4] = {p[0], p[1], p[2], p[3]};
    dest[0] = m[0] * temporalP[0] + m[1] * temporalP[1] + m[2] * temporalP[2] + m[3] * temporalP[3];
    dest[1] = m[4] * temporalP[0] + m[5] * temporalP[1] + m[6] * temporalP[2] + m[7] * temporalP[3];
    dest[2] = m[8] * temporalP[0] + m[9] * temporalP[1] + m[10] * temporalP[2] + m[11] * temporalP[3];
    dest[3] = m[12] * temporalP[0] + m[13] * temporalP[1] + m[14] * temporalP[2] + m[15] * temporalP[3];
    return dest;
}

//m <- Id
//void mat4_identity(mat4 m);
void mat4_identity(mat4 m){
    float temporalP[16];
    temporalP[0] = 1.0f; temporalP[1] = 0.0f; temporalP[2] = 0.0f; temporalP[3] = 0.0f;
    temporalP[4] = 0.0f; temporalP[5] = 1.0f; temporalP[6] = 0.0f; temporalP[7] = 0.0f;
    temporalP[8] = 0.0f; temporalP[9] = 0.0f; temporalP[10] = 1.0f; temporalP[11] = 0.0f;
    temporalP[12] = 0.0f; temporalP[13] = 0.0f; temporalP[14] = 0.0f; temporalP[15] = 1.0f;
    for (int i = 0; i < 16; i++) {
        m[i] = temporalP[i];
    }
}

//mat4x4*mat4x4
//void mat4_mul(mat4 dest, const mat4 m1, const mat4 m2);
/*void mat4_mul(mat4 dest, const mat4 m1, const mat4 m2){
    float temporal[16];
    for (int row = 0; row < 4; ++row) {
        for (int col = 0; col < 4; ++col) {
            temporal[row * 4 + col] = 0.0f;
            for (int k = 0; k < 4; ++k) {
                temporal[row * 4 + col] += m1[row * 4 + k] * m2[k * 4 + col];
            }
        }
    }
    for (int i = 0; i < 16; i++) {
        dest[i] = temporal[i];
    }
}
*/
void mat4_mul(mat4 dest, const mat4 m1, const mat4 m2){ /*cambiarlo  de 0 a 16 y con temporal*/
    /*temporal = a*/
    float a [16];
    a[0] = m1[0] * m2[0] + m1[1] * m2[4] + m1[2] * m2[8] + m1[3] * m2[12];
    a[1] = m1[0] * m2[1] + m1[1] * m2[5] + m1[2] * m2[9] + m1[3] * m2[13];
    a[2] = m1[0] * m2[2] + m1[1] * m2[6] + m1[2] * m2[10] + m1[3] * m2[14];
    a[3] = m1[0] * m2[3] + m1[1] * m2[7] + m1[2] * m2[11] + m1[3] * m2[15];
    a[4] = m1[4] * m2[0] + m1[5] * m2[4] + m1[6] * m2[8] + m1[7] * m2[12];
    a[5] = m1[4] * m2[1] + m1[5] * m2[5] + m1[6] * m2[9] + m1[7] * m2[13];
    a[6] = m1[4] * m2[2] + m1[5] * m2[6] + m1[6] * m2[10] + m1[7] * m2[14];
    a[7] = m1[4] * m2[3] + m1[5] * m2[7] + m1[6] * m2[11] + m1[7] * m2[15];
    a[8] = m1[8] * m2[0] + m1[9] * m2[4] + m1[10] * m2[8] + m1[11] * m2[12];
    a[9] = m1[8] * m2[1] + m1[9] * m2[5] + m1[10] * m2[9] + m1[11] * m2[13];
    a[10] = m1[8] * m2[2] + m1[9] * m2[6] + m1[10] * m2[10] + m1[11] * m2[14];
    a[11] = m1[8] * m2[3] + m1[9] * m2[7] + m1[10] * m2[11] + m1[11] * m2[15];
    a[12] = m1[12] * m2[0] + m1[13] * m2[4] + m1[14] * m2[8] + m1[15] * m2[12];
    a[13] = m1[12] * m2[1] + m1[13] * m2[5] + m1[14] * m2[9] + m1[15] * m2[13];
    a[14] = m1[12] * m2[2] + m1[13] * m2[6] + m1[14] * m2[10] + m1[15] * m2[14];
    a[15] = m1[12] * m2[3] + m1[13] * m2[7] + m1[14] * m2[11] + m1[15] * m2[15];

    for (int i = 0; i < 16; i++) {
        dest[i] = a[i];
    }
}

/*Escalamiento /homotecia*/
void mat4_scale(mat4 m, vec3 v){
    /*m = m * S*/
    mat4 S = {
        v[0], 0.0f, 0.0f, 0.0f,
        0.0f, v[1], 0.0f, 0.0f,
        0.0f, 0.0f, v[2], 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };
    mat4_mul(m, m, S);
}

/*Normalizar*/
void  vec3_normalize(vec3 v){
    /*parq calcular la norma norma = sqrt{x^2 + y^2 + z^2} y si la norma no es 1 entonces se debe de dividir  x /= ||n||*/
    float norma = sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    if (norma == 1.0f)
    {
        return;
    } else
    {
        v[0] /= norma;
        v[1] /= norma;
        v[2] /= norma;
    }
}

/*Rotacion*/
void mat4_rotate(mat4 m, vec3 v, float angle){ /*normalizar la v*/
    /*m = m*R*/
    vec3_normalize(v);
    mat4 R = {
        (v[0] * v[0] * (1 - cos(angle)) + cos(angle)), (v[0]*v[1]*(1-cos(angle))-v[2]*sin(angle)), (v[0]*v[2]*(1-cos(angle))+v[1]*sin(angle)), 0.0f,
        ((v[1]*v[0]*(1-cos(angle))+v[2]*sin(angle))), (v[1]*v[1]*(1-cos(angle))+cos(angle)), (v[1]*v[2]*(1-cos(angle))-v[0]*sin(angle)), 0.0f,
        ((v[0]*v[2]*(1-cos(angle))-v[1]*sin(angle))), (v[1]*v[2]*(1-cos(angle))+v[0]*sin(angle)), (v[2]*v[2]*(1-cos(angle))+cos(angle)), 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    mat4_mul(m, m, R);
}

/*trasladar*/
void mat4_translate(mat4 m, vec3 v){
    /*m = m * T*/
    mat4 T = {
        1.0f, 0.0f, 0.0f, v[0],
        0.0f, 1.0f, 0.0f, v[1],
        0.0f, 0.0f, 1.0f, v[2],
        0.0f, 0.0f, 0.0f, 1.0f
    };
    mat4_mul(m, m, T);
}

/*ortogonal*/
/*la matrices de 4x4 se toman por sus indices*/
void mat4_ortho(mat4 m, float left, float right, float bottom, float top, float near, float far){
    /*se implementan las matrices y después de multiplican por ellas*/
    mat4 ortho = {
        2.0f / (right - left), 0.0f, 0.0f, -((right +  left)/(right - left)),
        0.0f, 2.0f / (top - bottom), 0.0f, -((top + bottom) / (top - bottom)),
        0.0f, 0.0f, -2.0f / (far - near), -((far + near) / (far - near)),
        0.0f, 0.0f, 0.0f, 1.0f
    };
    mat4_mul(m, m, ortho);
}

/*perspectiva*/
void mat4_perspective(mat4 m, float fovy, float aspect, float znear, float zfar){
    float t = 1.0f * tan(fovy);
    mat4 P = {
        1.0f/(aspect*tan(t)), 0.0f, 0.0f, 0.0f,
        0.0f, (1/t), 0.0f, 0.0f,
        0.0f, 0.0f, -((zfar + znear)/(zfar - znear)), -((2*zfar*znear)/(zfar - znear)),
        0.0f, 0.0f, -1.0f, 0.0f
    };
    mat4_mul(m, m, P);
}

