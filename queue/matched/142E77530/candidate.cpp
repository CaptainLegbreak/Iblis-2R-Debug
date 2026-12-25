// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142E77530;
struct Object_142E77530_1;
struct Object_142E77530_2;
struct Object_142E77530_3;
struct Object_142E81280;
struct Object_142E812A0;
struct Object_142E812F0;
struct Object_142E81320;
struct Object_142E77530_3
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_142E77530_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_142E77530_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_142E77530
{
    char _unk0x00[0x150];
    void* p150;                             // 0x150
    void* p158;                             // 0x158
};
struct Object_142E812A0
{
    unsigned char n00;                      // 0x00
};

unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142E81280(Object_142E81280*);   // 0x0000000142E81280
void* sub_0000000142E812A0(Object_142E812A0*);   // 0x0000000142E812A0
void* sub_0000000142E812F0(Object_142E812F0*, int);   // 0x0000000142E812F0
int sub_0000000142E81320(Object_142E81320*);   // 0x0000000142E81320
void* sub_0000000142E81460(void*);   // 0x0000000142E81460
void* sub_0000000142E83BA0(void*);   // 0x0000000142E83BA0
void* sub_0000000142E841C0(void*);   // 0x0000000142E841C0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF5390(void*, void*);   // 0x0000000142EF5390
void sub_0000000142EF5450(void*, int, void*);   // 0x0000000142EF5450
void sub_0000000142EF54B0(void*, int, void*, int, int);   // 0x0000000142EF54B0
void sub_0000000142EF5820(void*, int, int, int);   // 0x0000000142EF5820
void sub_0000000142EF5F00(void*, void*);   // 0x0000000142EF5F00
void* sub_000000014327C7E0(void*, void*, unsigned int, int, int);   // 0x000000014327C7E0

// 0x0000000142E77530
void sub_0000000142E77530(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000142EF4E30(pArg3, -1, (char const*)"GenerateMips");
    Object_142E77530* pLocal1 = (Object_142E77530*)sub_0000000142E812A0((Object_142E812A0*)GetInstance());
    sub_0000000142EF5390(pArg3, pArg1);
    void* pLocal2 = pArg4;
    Object_142E81280** pLocal3 = (Object_142E81280**)sub_0000000142E83BA0(pLocal2);
    for (Object_142E81280** pLocal4 = (Object_142E81280**)sub_0000000142E841C0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_142E81280** pLocal5 = pLocal3;
        sub_0000000142EF4E30(pArg3, -1, (char const*)sub_0000000142E81280(*pLocal5));
        for (int nLocal6 = 0; nLocal6 < sub_0000000142E81320((Object_142E81320*)*pLocal5) - 1; ++nLocal6)
        {
            sub_0000000142EF5F00(pArg3, sub_0000000142E81460(*pLocal5));
            Object_142E81280* pLocal7 = *pLocal5;
            Object_142E77530_1* pLocal8 = (Object_142E77530_1*)sub_0000000142E812F0((Object_142E812F0*)pLocal7, nLocal6);
            Object_142E77530_2 tLocal9;
            sub_000000014327C7E0(pArg2, &tLocal9, 16, 256, 0);
            Object_142E81280* pLocal10 = *pLocal5;
            memcpy(tLocal9.p08, (const void*)(&((Object_142E77530_3*)sub_0000000142E812F0((Object_142E812F0*)pLocal10, nLocal6))->n14), 16);
            sub_0000000142EF54B0(pArg3, 4, tLocal9.p00, tLocal9.n10, 16);
            sub_0000000142EF5450(pArg3, 13, pLocal8->p00);
            sub_0000000142EF5450(pArg3, 12, pLocal8->p08);
            sub_0000000142EF5820(pArg3, pLocal8->n10, pLocal8->n10, 1);
        }
        sub_0000000142EF4D80(pArg3);
    }
    sub_0000000142EF5450(pArg3, 12, pLocal1->p158);
    sub_0000000142EF5450(pArg3, 13, pLocal1->p150);
    sub_0000000142EF4D80(pArg3);
}
