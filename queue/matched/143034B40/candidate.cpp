// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Allocator_1436E8960;
struct Object_14033A3B0;
struct Object_142EC00B0;
struct Object_142EC0110_2;
struct Object_1430343F0;
struct Object_14315E430;
struct sub_0000000142E707A0_Record;
struct Object_143034B40;
struct Object_143034B40_1;
struct Object_143034B40_2;
struct Object_143034B40_3;
struct Object_143034B40_4;
struct Object_143034B40_5;
struct Object_143034B40_6;
struct Object_143034B40_6;
struct Object_143034B40_8;
struct Object_143034B40_8;
struct Object_143034B40_10;
struct Object_143034B40
{
    void* _unk0x00[2];
};
struct Object_143034B40_1
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x4B];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x37];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x3F];
    void* p148;                         // 0x148
    char _unk0x150[0x70];
    void* p1C0;                         // 0x1C0
    char _unk0x1C8[0x10];
    void* p1D8;                         // 0x1D8
    void* p1E0;                         // 0x1E0
    char _unk0x1E8[0x90];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x17];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x17];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x17];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x17];
    void* p2D8;                         // 0x2D8
    unsigned char n2E0;                 // 0x2E0
};
struct Object_143034B40_2
{
    long long _unk0x00[3];
};
struct Object_143034B40_3
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_143034B40_4
{
    long long _unk0x00[3];
};
struct Object_143034B40_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143034B40_6
{
    int _unk0x00[13];
};
struct Object_143034B40_8
{
    Object_143034B40_8() = default; Object_143034B40_8(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38, _unk0x3C, _unk0x40, _unk0x44, _unk0x48;
};
struct Object_143034B40_10
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Interface_143034B40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern char g_0000000147C76400[];   // 0x0000000147C76400
extern Object_1430343F0* g_000000014B0273C8;   // 0x000000014B0273C8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC00B0(Object_142EC00B0*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC0110(Object_142EC0110_2*, void*, void*);   // 0x0000000142EC0110
void sub_0000000142EC1560(void*);   // 0x0000000142EC1560
void sub_000000014304B0D0(void*, void*);   // 0x000000014304B0D0
void sub_000000014304B400(void*, void*);   // 0x000000014304B400
void* sub_0000000143056390(void*, void*);   // 0x0000000143056390
void* sub_00000001430565E0(void*, void*);   // 0x00000001430565E0
void* sub_0000000143065E30(void*);   // 0x0000000143065E30
void* sub_0000000143065E50(void*);   // 0x0000000143065E50
void sub_0000000143065F90(void*);   // 0x0000000143065F90
void sub_0000000143065FF0(void*);   // 0x0000000143065FF0
void sub_00000001430660B0(void*);   // 0x00000001430660B0
void sub_0000000143066110(void*);   // 0x0000000143066110
void sub_0000000143066170(void*);   // 0x0000000143066170
void sub_00000001430661D0(void*);   // 0x00000001430661D0
void* sub_0000000143066660(void*);   // 0x0000000143066660
void* sub_0000000143066690(void*);   // 0x0000000143066690
void sub_000000014315E080(void*);   // 0x000000014315E080
void Destroy_14315E430(Object_14315E430*);   // 0x000000014315E430
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}

namespace Mesh { void Destroy(Object_143034B40_1* pArg1); }
// 0x0000000143034B40
void Mesh::Destroy(Object_143034B40_1* pArg1)
{
    Object_143034B40 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147C76400, 1);
    Object_143034B40_3* pLocal2 = (Object_143034B40_3*)sub_0000000142B782F0();
    if (pArg1->p1C0)
    {
        if (g_000000014B0273C8 && pArg1->p1D8)
        {
            void* pLocal4;
            Object_143034B40_2 tLocal3;
            sub_000000014304B400(&tLocal3, sub_00000001430565E0(&pLocal4, pArg1->p1D8));
            void* pLocal5 = &pLocal2->n348;
            sub_0000000142EC0110((Object_142EC0110_2*)pLocal5, pArg1->p1C0, &tLocal3);
            sub_0000000142EC1560(&tLocal3);
        }
        else
        {
            void* pLocal6 = &pLocal2->n348;
            sub_0000000142EC00B0((Object_142EC00B0*)pLocal6, pArg1->p1C0);
        }
    }
    pArg1->p1C0 = 0;
    if (pArg1->p148)
    {
        if (g_000000014B0273C8 && pArg1->p1E0)
        {
            Object_143034B40_4 tLocal7;
            void* pLocal8;
            sub_000000014304B0D0(&tLocal7, sub_0000000143056390(&pLocal8, pArg1->p1E0));
            void* pLocal9 = &pLocal2->n348;
            sub_0000000142EC0110((Object_142EC0110_2*)pLocal9, pArg1->p148, &tLocal7);
            sub_0000000142EC1560(&tLocal7);
        }
        else
        {
            void* pLocal10 = &pLocal2->n348;
            sub_0000000142EC00B0((Object_142EC00B0*)pLocal10, pArg1->p148);
        }
    }
    pArg1->p148 = 0;
    void* pLocal11 = &pArg1->n278;
    Object_143034B40_5* pLocal12 = (Object_143034B40_5*)sub_0000000143065E30(pLocal11);
    void* pLocal13 = sub_0000000143066660(pLocal11);
    for (; pLocal12 != pLocal13; pLocal12 = (Object_143034B40_5*)(&pLocal12->n08))
    {
        void* pLocal14 = pLocal12->p00;
        Destroy_14315E430((Object_14315E430*)pLocal14);
        sub_000000014315E080(pLocal14);
    }
    sub_0000000143065F90(&pArg1->n278);
    sub_00000001430660B0(&pArg1->n290);
    sub_0000000143066110(&pArg1->n108);
    sub_0000000143066170(&pArg1->n2C0);
    sub_00000001430661D0(&pArg1->n2A8);
    Object_143034B40_6 tLocal15 = {};
    *(Object_143034B40_6*)(&pArg1->nD0) = tLocal15;
    Object_143034B40_8 tLocal16 = {};
    *(Object_143034B40_8*)(&pArg1->n84) = tLocal16;
    void* pLocal17 = bc::AllocatorInstance();
    if (pArg1->p2D8)
    {
        ((Interface_143034B40*)pLocal17)->vf4(pArg1->p2D8);
        pArg1->p2D8 = 0;
    }
    void* pLocal18 = &pArg1->n2E0;
    Object_143034B40_10* pLocal19 = (Object_143034B40_10*)sub_0000000143065E50(pLocal18);
    void* pLocal20 = sub_0000000143066690(pLocal18);
    for (; pLocal19 != pLocal20; pLocal19 = (Object_143034B40_10*)(&pLocal19->n08))
    {
        void* pLocal21 = pLocal19->p00;
        ((Interface_143034B40*)pLocal17)->vf4(pLocal21);
    }
    sub_0000000143065FF0(&pArg1->n2E0);
    sub_000000014033AAB0(&tLocal1);
}
