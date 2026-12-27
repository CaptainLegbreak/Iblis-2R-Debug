// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_143799A90;
struct Object_143799A90
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

float bcGetY(void*);   // 0x000000014046D1F0
// iblis: differs the types here are placeholders, and the code is the same
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are placeholders, and the code is the same
float bcGetZ(void*);   // 0x00000001406EA8E0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_00000001418037B0(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143799A90
__m128 sub_0000000143799A90(Object_143799A90* m)
{
    __m128 nLocal1 = m->n00;
    float xx = bcGetX(&nLocal1);
    __m128 nLocal3 = m->n00;
    float xy = bcGetY(&nLocal3);
    __m128 nLocal5 = m->n00;
    float xz = bcGetZ(&nLocal5);
    __m128 nLocal7 = m->n10;
    float yx = bcGetX(&nLocal7);
    __m128 nLocal9 = m->n10;
    float yy = bcGetY(&nLocal9);
    __m128 nLocal11 = m->n10;
    float yz = bcGetZ(&nLocal11);
    __m128 nLocal13 = m->n20;
    float zx = bcGetX(&nLocal13);
    __m128 nLocal15 = m->n20;
    float zy = bcGetY(&nLocal15);
    __m128 nLocal17 = m->n20;
    float zz = bcGetZ(&nLocal17);
    float trace = xx + yy + zz + 1.0f;
    float w;
    float x;
    float y;
    float z;
    if (trace >= 1.0f)
    {
        w = trace;
        x = yz - zy;
        y = zx - xz;
        z = xy - yx;
    }
    else
    {
        if (xx > yy && xx > zz)
        {
            x = xx - yy - zz + 1.0f;
            y = yx + xy;
            z = zx + xz;
            w = yz - zy;
        }
        else
        {
            if (yy > zz)
            {
                y = yy - zz - xx + 1.0f;
                z = zy + yz;
                x = xy + yx;
                w = zx - xz;
            }
            else
            {
                z = zz - xx - yy + 1.0f;
                x = xz + zx;
                y = yz + zy;
                w = xy - yx;
            }
        }
    }
    __m128 nLocal24 = bcVecSet(x, y, z, w);
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = sub_00000001418037B0(&nLocal25);
    return nLocal26;
}
