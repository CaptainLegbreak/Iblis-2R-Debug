// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1410249B0;
struct Object_1413D5630;
struct Object_142F70940;
struct Object_142F70940_1;
struct Object_142F70940_2;
struct Object_142F70940_3;
struct Object_142F70940_4;
struct Object_142F70940_5;
struct Object_142F70940_6;
struct Object_142F70940_7;
struct Object_142F70940
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x57];
    unsigned char n1F0;                 // 0x1F0
};
struct Object_142F70940_1
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
    char _unk0x50[0x8];
    unsigned char n58;                  // 0x58
};
struct Object_142F70940_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
};
struct Object_142F70940_3
{
    void* _unk0x00[6];
};
struct Object_142F70940_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142F70940_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142F70940_6
{
    long long _unk0x00[2];
};
struct Object_142F70940_7
{
    long long _unk0x00[8];
};

extern char g_0000000147B74618[];   // 0x0000000147B74618
extern char g_000000014B023F60[];   // 0x000000014B023F60
extern char g_000000014B023F80[];   // 0x000000014B023F80
int sub_00000001403A66D0(int);   // 0x00000001403A66D0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
Object_142F70940_7 sub_00000001413D5630(Object_1413D5630*);   // 0x00000001413D5630
// iblis: differs it hands back a struct
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void sub_00000001430C0B10(void*, void*, void*, int, int, unsigned char, unsigned char, int, int, void*, void*, void*, Object_142F70940_6, unsigned char, unsigned char);   // 0x00000001430C0B10
// iblis: differs a struct is passed by value

// 0x0000000142F70940
void sub_0000000142F70940(Object_142F70940* pArg1, void* pArg2, Object_142F70940_5* pArg3)
{
    pArg1->n198 = ((Object_142F70940_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n58;
    unsigned char nLocal1 = 1;
    Object_142F70940_2 tLocal2;
    tLocal2.f00 = 0.0f;
    tLocal2.f04 = 0.0f;
    __stosb((unsigned char*)(&tLocal2.n08), 0, 8);
    Object_142F70940_3 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000142C86A90(pLocal3, 0);
    int nLocal6 = sub_0000000141023070(1, 4);
    Object_142F70940_4 tLocal7;
    tLocal7.n00 = sub_00000001403A66D0(((Object_142F70940_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n4C);
    tLocal7.n04 = sub_00000001403A66D0(((Object_142F70940_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n4C);
    void* pLocal8 = (void*)(*(long long*)((char*)&tLocal7 + 0));
    void* pLocal9 = pLocal8;
    void* pLocal10 = pArg3->p10;
    sub_00000001430C0B10(g_000000014B023F80, pLocal10, pLocal9, nLocal6, 4, 1, 131, 1, 2, g_000000014B023F60, (void*)"Direction Light Shadow Map", pLocal5, *(Object_142F70940_6*)(&tLocal2), 1, 0);
    *(Object_142F70940_7*)(&pArg1->n1F0) = sub_00000001413D5630((Object_1413D5630*)g_0000000147B74618);
}
