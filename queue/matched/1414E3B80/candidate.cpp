// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1403D4670;
struct Object_14046D230_2;
struct Object_1414E6920;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142997290_1;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_1414E3B80;
struct Object_1414E3B80_1;
struct Object_1414E3B80_2;
struct Object_1414E3B80_1;
struct Object_1414E3B80_4;
struct Object_1414E3B80_5;
struct Object_1414E3B80_6;
struct Object_1414E3B80_7;
struct Object_1414E3B80
{
    __m128 n00;                         // 0x00
};
struct Object_1414E3B80_1
{
    int _unk0x00[3];
};
struct Object_1414E3B80_2
{
    void* _unk0x00[2];
};
struct Object_1414E3B80_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1414E3B80_5
{
    void* _unk0x00[2];
};
struct Object_1414E3B80_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1414E3B80_7
{
    void* _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void* sub_00000001414E6920(Object_1414E6920*, float, float, float, float);   // 0x00000001414E6920
void sub_00000001414E6CF0(void*, void*);   // 0x00000001414E6CF0
void sub_000000014294E410(void*, void*, void*);   // 0x000000014294E410
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142997290(Object_142997290_1*);   // 0x0000000142997290
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_0000000142E6ECD0(Object_142E6ECD0_7*, void*, Object_142E6ECD0_6*);   // 0x0000000142E6ECD0

// 0x00000001414E3B80
void sub_00000001414E3B80(void* pArg1, Object_1414E3B80* pArg2, Object_1414E3B80_6* pArg3, void* pArg4, void* pArg5)
{
    __m128 nLocal1 = pArg2->n00;
    Object_1414E3B80_1 tLocal3;
    Object_1414E3B80_2 tLocal2;
    tLocal3 = *(Object_1414E3B80_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), &nLocal1);
    void* pLocal4 = sub_0000000142B837F0(sub_0000000142B78350());
    Object_1414E3B80_4 tLocal6;
    unsigned char nLocal5 = (unsigned char)sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal4, &tLocal3, (Object_142E6ECD0_6*)(&tLocal6));
    if (!nLocal5)
    {
        return;
    }
    void* pLocal7;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal7), tLocal6.f00, tLocal6.f04);
    void* pLocal8 = &pArg5;
    void* pLocal10;
    void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f);
    void* pLocal12;
    void* pLocal11 = sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f);
    sub_0000000142994F80((Object_142994F80*)pLocal11, 1, (Object_142994F80_1*)pLocal9);
    sub_0000000142991060((void*)"D2PhysicsOverlay", 0, 0xC02C9);
    sub_0000000142997290((Object_142997290_1*)(&pLocal7));
    void* pLocal13 = pLocal8;
    Object_1414E3B80_5 tLocal15;
    void* pLocal14 = sub_00000001414E6920((Object_1414E6920*)(&tLocal15), pArg3->f00, pArg3->f04, pArg3->f08, 1.0f);
    Object_1414E3B80_7 tLocal16;
    sub_00000001414E6CF0(pLocal14, &tLocal16);
    sub_000000014294E410(&tLocal16, pArg4, pLocal13);
    sub_0000000142994530();
    pLocal8 = 0;
}
