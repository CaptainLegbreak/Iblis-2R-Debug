// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140BE37B0;
struct Object_140BE37B0_1;
struct UNIT;
struct Object_140BE37B0_1
{
    char _unk0x00[0x46];
    short n46;                              // 0x46
};
#pragma pack(push, 1)
struct Object_140BE37B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x4];
    int n06;                                // 0x06
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    int n11;                                // 0x11
};
#pragma pack(pop)

int sub_000000014065C780(void*);   // 0x000000014065C780
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
unsigned short sub_0000000140A447C0(UNIT*);   // 0x0000000140A447C0
void* sub_0000000140A485B0(void*);   // 0x0000000140A485B0
void* sub_0000000140A5F7A0(void*, void*);   // 0x0000000140A5F7A0

// 0x0000000140BE37B0
void sub_0000000140BE37B0(UNIT* pArg1, Object_140BE37B0* pArg2)
{
    pArg2->n00 = 135;
    pArg2->n01 = 0;
    void* pLocal1;
    void* pLocal2 = sub_00000001408A7800(&pLocal1);
    void* pLocal3;
    int nLocal4;
    pArg2->n0D = sub_000000014065C780(sub_0000000140A5F7A0(&nLocal4, sub_00000001408A7A40(pLocal2, &pLocal3)));
    Object_140BE37B0_1* pLocal5 = (Object_140BE37B0_1*)sub_0000000140A485B0(pArg1);
    if (pLocal5)
    {
        pArg2->n0C = 2;
        pArg2->n0A = pLocal5->n46;
        pArg2->n06 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 436);
        pArg2->n11 = 0;
        return;
    }
    int nLocal6 = sub_0000000140A3F7E0(pArg1);
    if (nLocal6 == 7)
        pArg2->n0C = 1;
    else if (nLocal6 == 5)
        pArg2->n0C = 0;
    else
    {
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
        D2_ASSERT(false);
    }
    pArg2->n0A = sub_0000000140A40920(pArg1);
    pArg2->n06 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 456);
    pArg2->n11 = sub_0000000140A447C0(pArg1);
}
