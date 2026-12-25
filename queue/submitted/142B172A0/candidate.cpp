#include "stdarg.h"
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142997290_1;
struct Object_142B172A0;
struct Object_142B172A0
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140410A40(void*, void*, void*);   // 0x0000000140410A40
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142997290(Object_142997290_1*);   // 0x0000000142997290

// 0x0000000142B172A0
void sub_0000000142B172A0(float fArg1, float fArg2, void* pArg3, ...)
{
    void* pLocal2;
    void* pLocal1 = sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f);
    void* pLocal4;
    void* pLocal3 = sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f);
    sub_0000000142994F80((Object_142994F80*)pLocal3, 1, (Object_142994F80_1*)pLocal1);
    sub_0000000142991060((void*)"D2VFXNameOverlayOverlay", 0, 0xC02C9);
    Object_142B172A0 tLocal5;
    InlineString16(&tLocal5);
    char* pLocal6;
    va_start(pLocal6, pArg3);
    sub_0000000140410A40(&tLocal5, pArg3, pLocal6);
    pLocal6 = 0;
    void* pLocal7;
    sub_0000000142997290((Object_142997290_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), fArg1, fArg2));
    sub_000000014294E2A0(c_str(&tLocal5), 0);
    sub_0000000142994530();
    FreeBuffer(*(Buffer*)(&tLocal5));
}
