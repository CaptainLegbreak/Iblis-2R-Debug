// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_142C813C0 Object_142C813C0;
typedef struct Object_142C81400 Object_142C81400;
typedef struct Object_142C97DC0 Object_142C97DC0;
struct Object_142C97DC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x4BF];
    int n4D0;                           // 0x4D0
    char _unk0x4D4[0x4];
    unsigned char n4D8;                 // 0x4D8
    char _unk0x4D9[0x3A7];
    void* p880;                         // 0x880
    char _unk0x888[0x8];
    __m128 n890;                        // 0x890
    __m128 n8A0;                        // 0x8A0
    __m128 n8B0;                        // 0x8B0
    __m128 n8C0;                        // 0x8C0
    unsigned char n8D0;                 // 0x8D0
    char _unk0x8D1[0x3A7];
    unsigned char nC78;                 // 0xC78
    char _unk0xC79[0x17];
    unsigned char nC90;                 // 0xC90
    unsigned char nC91;                 // 0xC91
    char _unk0xC92[0x6];
    unsigned char nC98;                 // 0xC98
    char _unk0xC99[0x17];
    unsigned char nCB0;                 // 0xCB0
    char _unk0xCB1[0x1F];
    unsigned char nCD0;                 // 0xCD0
    char _unk0xCD1[0x12F];
    int nE00;                           // 0xE00
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000142C813C0(Object_142C813C0*);   // 0x0000000142C813C0
void* sub_0000000142C81400(Object_142C81400*);   // 0x0000000142C81400
void sub_0000000142C87A50(void*);   // 0x0000000142C87A50
void sub_0000000142C8D010(void*);   // 0x0000000142C8D010
void sub_0000000142C8D770(void*);   // 0x0000000142C8D770
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C97DC0
void* sub_0000000142C97DC0(Object_142C97DC0* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000142C81400((Object_142C81400*)(&pArg1->n10));
    pArg1->n4D0 = 0;
    sub_0000000142C98010(&pArg1->n4D8);
    pArg1->p880 = 0;
    pArg1->n890 = bcVecSet(0.5f, 0.0f, 0.0f, 0.0f);
    pArg1->n8A0 = bcVecSet(0.0f, -0.5f, 0.0f, 0.0f);
    pArg1->n8B0 = bcVecSet(0.0f, 0.0f, 1.0f, 0.0f);
    pArg1->n8C0 = bcVecSet(0.5f, 0.5f, 0.0f, 1.0f);
    sub_0000000142C98010(&pArg1->n8D0);
    sub_0000000142C8D770(&pArg1->nC78);
    pArg1->nC90 = 0;
    pArg1->nC91 = 1;
    sub_0000000142C87A50(&pArg1->nC98);
    sub_0000000142C8D010(&pArg1->nCB0);
    sub_0000000142C813C0((Object_142C813C0*)(&pArg1->nCD0));
    pArg1->nE00 = 0;
    return pArg1;
}
