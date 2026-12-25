// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_142EF5390_1;
struct Object_142EF5390_3;
struct Object_142EF5450_1;
struct Object_142EF54B0_1;
struct Object_142EF5820_1;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_14311E780;
struct Object_14311E780_1;
struct Object_14311DE40;
struct Object_14311DE40_1;
struct Object_14311DE40_2;
struct Object_14311DE40_3;
struct Object_14311DE40_4;
struct Object_14311DE40
{
    void* _unk0x00[2];
};
struct Object_14311DE40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14311DE40_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_14311DE40_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_14311DE40_4
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    char _unk0x74[0x3C];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x3A7];
    unsigned char n470;                 // 0x470
    char _unk0x471[0x3A7];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x3A7];
    unsigned char nBC0;                 // 0xBC0
    char _unk0xBC1[0x3A7];
    void* pF68;                         // 0xF68
    void* pF70;                         // 0xF70
};

extern int g_0000000147DB66A0;   // 0x0000000147DB66A0
extern int g_0000000147DB66A4;   // 0x0000000147DB66A4
extern int g_0000000147DB66A8;   // 0x0000000147DB66A8
extern char g_0000000147DB7AC0[];   // 0x0000000147DB7AC0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000142B75FD0(void*);   // 0x0000000142B75FD0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF5390(Object_142EF5390_1*, Object_142EF5390_3*);   // 0x0000000142EF5390
void sub_0000000142EF5450(Object_142EF5450_1*, int, void*);   // 0x0000000142EF5450
void sub_0000000142EF54B0(Object_142EF54B0_1*, int, void*, int, int);   // 0x0000000142EF54B0
void sub_0000000142EF5820(Object_142EF5820_1*, int, int, int);   // 0x0000000142EF5820
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void* sub_000000014311E780(Object_14311E780_1*, void*, int, Object_14311E780*);   // 0x000000014311E780

namespace LightGridPass { void Render(Object_14311DE40_4* pArg1, Object_14311DE40_2* pArg2, int nArg3, Object_14311DE40_1* pArg4); }
// 0x000000014311DE40
void LightGridPass::Render(Object_14311DE40_4* pArg1, Object_14311DE40_2* pArg2, int nArg3, Object_14311DE40_1* pArg4)
{
    Object_14311DE40 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147DB7AC0, 1);
    if (pArg4->n00 > 0 || pArg4->n04 > 0)
    {
        void* pLocal2 = pArg2->p00;
        sub_0000000142EF4E30(pLocal2, -1, "Light Grid");
        void* pLocal3 = sub_0000000142EF8B50();
        sub_0000000142EF9590(pLocal3, pLocal2, (void*)"Light Grid", 0, 0);
        void* pLocal4 = pArg2->p10;
        Object_14311DE40_3 tLocal5;
        sub_0000000142F002A0((Object_142F002A0*)pLocal4, (Object_142F002A0_3*)(&tLocal5), 64, 256, 0);
        void* pLocal6 = tLocal5.p08;
        sub_000000014311E780((Object_14311E780_1*)pArg1, pLocal6, nArg3, (Object_14311E780*)pArg4);
        sub_0000000142EF5390((Object_142EF5390_1*)pLocal2, (Object_142EF5390_3*)sub_0000000142B75FD0(&pArg1->nB0));
        void* pLocal7 = &pArg1->n470;
        sub_00000001430C1AF0(pLocal7, pArg2, 8);
        void* pLocal8 = &pArg1->nC8;
        sub_00000001430C1AF0(pLocal8, pArg2, 8);
        void* pLocal9 = &pArg1->nBC0;
        sub_00000001430C1AF0(pLocal9, pArg2, 8);
        void* pLocal10 = &pArg1->n818;
        sub_00000001430C1AF0(pLocal10, pArg2, 8);
        sub_0000000142EF5450((Object_142EF5450_1*)pLocal2, 10, pArg1->pF68);
        sub_0000000142EF5450((Object_142EF5450_1*)pLocal2, 12, pArg1->pF70);
        sub_0000000142EF54B0((Object_142EF54B0_1*)pLocal2, 8, tLocal5.p00, tLocal5.n10, 64);
        sub_0000000142EF5820((Object_142EF5820_1*)pLocal2, (pArg1->n68 + g_0000000147DB66A0 - 1) / g_0000000147DB66A0, (pArg1->n6C + g_0000000147DB66A4 - 1) / g_0000000147DB66A4, (pArg1->n70 + g_0000000147DB66A8 - 1) / g_0000000147DB66A8);
        void* pLocal11 = &pArg1->n470;
        sub_00000001430C1AF0(pLocal11, pArg2, 1);
        void* pLocal12 = &pArg1->nC8;
        sub_00000001430C1AF0(pLocal12, pArg2, 1);
        void* pLocal13 = &pArg1->nBC0;
        sub_00000001430C1AF0(pLocal13, pArg2, 1);
        void* pLocal14 = &pArg1->n818;
        sub_00000001430C1AF0(pLocal14, pArg2, 1);
        void* pLocal15 = sub_0000000142EF8B50();
        sub_0000000142EF9930((Object_142EF9930_1*)pLocal15, (Object_142EF9930*)pLocal2);
        sub_0000000142EF4D80(pLocal2);
    }
    sub_000000014033AAB0(&tLocal1);
}
