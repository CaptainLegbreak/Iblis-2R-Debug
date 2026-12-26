

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14142C0D0;
struct Object_14142C3D0;
struct Object_14142C3D0_1;
struct Object_141430630;
struct Object_141430630_2;
struct Object_141430630_3;
struct Object_141430630_4;
struct Object_141430630_5;
struct Object_142EF65C0;
struct Object_142EF6690;
struct Object_142EF6A60_1;
struct Object_142EF6AD0_1;
struct Object_142EF6F70;
struct Object_142EF6F70_1;
struct Object_14142D8B0;
struct Object_14142D8B0_1;
struct Object_14142D8B0_2;
struct Object_14142D8B0_3;
struct Object_14142D8B0_4;
struct Object_14142D8B0_5;
struct Object_14142D8B0_6;
struct Object_14142D8B0_7;
struct Object_14142D8B0_8;
struct Object_14142D8B0_9;
struct Object_14142D8B0_10;
struct Object_14142D8B0_11;
struct Object_14142D8B0_12;
struct Object_14142D8B0_12;
struct Object_14142D8B0_14;
struct Object_14142D8B0_15;
struct Object_14142D8B0_16;
struct Object_14142D8B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14142D8B0_1
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_14142D8B0_2
{
    short n00;                          // 0x00
    short n02;                          // 0x02
    char _unk0x04[0x10];
};
struct Object_14142D8B0_3
{
    int _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_14142D8B0_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
    void* p0C;                          // 0x0C
    char _unk0x14[0x10];
};
#pragma pack(pop)
struct Object_14142D8B0_4
{
    Object_14142D8B0_5 a00[15];
};
struct Object_14142D8B0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14142D8B0_7
{
    char _unk0x00[0x21C];
    unsigned char n21C;                 // 0x21C
};
struct Object_14142D8B0_8
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Object_14142D8B0_9
{
    long long _unk0x00[2];
};
struct Object_14142D8B0_10
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_14142D8B0_11
{
    float f00;                          // 0x00
    char _unk0x04[0x10];
    unsigned char n14;                  // 0x14
};
struct Object_14142D8B0_12
{
    Object_14142D8B0_12() = default;
    Object_14142D8B0_12(int, int, int);
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14142D8B0_14
{
    char _unk0x00[0x140];
    long long a140[48];
    void* p2C0;                         // 0x2C0
    char _unk0x2C8[0x58];
    long long a320[4];
    void* p340;                         // 0x340
    char _unk0x348[0x4];
    int n34C;                           // 0x34C
};
struct Object_14142D8B0_15
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_14142D8B0_16
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
extern char g_000000014AAC3140[];   // 0x000000014AAC3140
extern char g_000000014AAC31A0[];   // 0x000000014AAC31A0
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
Object_14142D8B0_9 sub_0000000141008040(unsigned char, unsigned char);   // 0x0000000141008040
// iblis: differs it hands back a struct
Object_14142D8B0_12 sub_0000000141008790(void*, int);   // 0x0000000141008790
// iblis: differs it hands back a struct
Object_14142D8B0_3 sub_00000001411352F0(int, int, int);   // 0x00000001411352F0
// iblis: differs it hands back a struct
void sub_000000014142C0D0(int, int, Object_14142C0D0*, int*);   // 0x000000014142C0D0
void* sub_000000014142C3D0(Object_14142C3D0_1*, Object_14142C3D0*);   // 0x000000014142C3D0
void sub_0000000141430630(Object_141430630*, Object_141430630_2*, Object_141430630_4*, Object_141430630_3*, Object_141430630_5*, unsigned int, unsigned char);   // 0x0000000141430630
void sub_0000000142EF65C0(Object_142EF65C0*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
void sub_0000000142EF6A60(Object_142EF6A60_1*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF6AD0(Object_142EF6AD0_1*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
void sub_0000000142EF6F70(Object_142EF6F70_1*, Object_142EF6F70*);   // 0x0000000142EF6F70

// 0x000000014142D8B0
int sub_000000014142D8B0(Object_14142D8B0_14* pArg1, Object_14142D8B0_1* pArg2, int nArg3, unsigned int nArg4, unsigned char nArg5, unsigned char nArg6, int nArg7)
{
    unsigned char nLocal1 = nArg5;
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_14142D8B0 tLocal4;
    sub_000000014142C0D0(nArg7, 1, (Object_14142C0D0*)(&tLocal4), &nLocal3);
    nArg3 <<= 13;
    nArg4 <<= 13;
    Object_14142D8B0_4 tLocal5 = {};
    void* pLocal6 = sub_0000000140FFCEB0();
    int nLocal7 = 0;
    for (; nLocal7 < pArg2->n50; ++nLocal7)
    {
        int nLocal8 = ((Object_14142D8B0_2*)pArg2->p58)[nLocal7].n00 >> 5;
        int nLocal9 = ((Object_14142D8B0_2*)pArg2->p58)[nLocal7].n02 + 96 >> 5;
        int nLocal10 = nLocal9 * 4 + (nLocal8 << 1) - 7 << 15;
        int nLocal11 = (nLocal9 << 2) - (nLocal8 << 1) + 3 << 15;
        int nLocal12 = nArg3 + nLocal10;
        int nLocal13 = nArg4 + nLocal11;
        *(Object_14142D8B0_3*)(&tLocal5.a00[0]) = sub_00000001411352F0(nLocal12, nLocal13, 0);
        nLocal12 = nArg3 + nLocal10 + 0x20000;
        nLocal13 = nArg4 + nLocal11 + 0x20000;
        *(Object_14142D8B0_3*)(&tLocal5.a00[12]) = sub_00000001411352F0(nLocal12, nLocal13, 0);
        nLocal12 = nArg3 + nLocal10 + 0x30000;
        nLocal13 = nArg4 + nLocal11 + 0x10000;
        *(Object_14142D8B0_3*)(&tLocal5.a00[14]) = sub_00000001411352F0(nLocal12, nLocal13, 0);
        nLocal12 = nArg3 + nLocal10 + 0x10000;
        nLocal13 = -0x10000 + nArg4 + nLocal11;
        *(Object_14142D8B0_3*)(&tLocal5.a00[2]) = sub_00000001411352F0(nLocal12, nLocal13, 0);
        if ((tLocal5.a00[0].f00 >= (float)tLocal4.n00 && tLocal5.a00[0].f00 < (float)tLocal4.n08 && tLocal5.a00[0].f04 >= (float)tLocal4.n04 && tLocal5.a00[0].f04 < (float)tLocal4.n0C) || (tLocal5.a00[12].f00 >= (float)tLocal4.n00 && tLocal5.a00[12].f00 < (float)tLocal4.n08 && tLocal5.a00[12].f04 >= (float)tLocal4.n04 && tLocal5.a00[12].f04 < (float)tLocal4.n0C) || (tLocal5.a00[14].f00 >= (float)tLocal4.n00 && tLocal5.a00[14].f00 < (float)tLocal4.n08 && tLocal5.a00[14].f04 >= (float)tLocal4.n04 && tLocal5.a00[14].f04 < (float)tLocal4.n0C) || (tLocal5.a00[2].f00 >= (float)tLocal4.n00 && tLocal5.a00[2].f00 < (float)tLocal4.n08 && tLocal5.a00[2].f04 >= (float)tLocal4.n04 && tLocal5.a00[2].f04 < (float)tLocal4.n0C))
        {
            nLocal2 = 1;
            if (sub_0000000140FFCA80())
            {
                Object_14142D8B0_15* pLocal14 = (Object_14142D8B0_15*)sub_000000014142C3D0((Object_14142C3D0_1*)pArg1, (Object_14142C3D0*)((Object_14142D8B0_2*)pArg2->p58 + nLocal7));
                if (!pLocal14)
                {
                    continue;
                }
                int nLocal15 = 16;
                float aLocal17[16];
                float aLocal16[16];
                sub_0000000141430630((Object_141430630*)pLocal14, (Object_141430630_2*)aLocal16, (Object_141430630_4*)aLocal17, (Object_141430630_3*)g_000000014AAC3140, (Object_141430630_5*)g_000000014AAC31A0, 16, 0);
                unsigned long long nLocal18 = 0;
                for (; nLocal18 < 15; ++nLocal18)
                {
                    Object_14142D8B0_6 tLocal19;
                    tLocal19.f00 = aLocal16[nLocal18];
                    tLocal19.f04 = aLocal17[nLocal18];
                    tLocal5.a00[nLocal18].p0C = (void*)(*(long long*)((char*)&tLocal19 + 0));
                }
                Object_14142D8B0_7* pLocal20 = (Object_14142D8B0_7*)(&tLocal5);
                Object_14142D8B0_8* pLocal21 = (Object_14142D8B0_8*)pLocal20;
                void* pLocal22 = &pLocal20->n21C;
                for (; pLocal21 != pLocal22; pLocal21 = (Object_14142D8B0_8*)(&pLocal21->n24))
                {
                    Object_14142D8B0_10* pLocal23 = (Object_14142D8B0_10*)pLocal21;
                    *(Object_14142D8B0_9*)(&pLocal23->n14) = *(Object_14142D8B0_9*)g_00000001499F5678;
                }
                int nLocal24 = 0;
                for (; nLocal24 < 5; ++nLocal24)
                {
                    int nLocal25 = 0;
                    for (; nLocal25 < 3; ++nLocal25)
                    {
                        Object_14142D8B0_11* pLocal26 = (Object_14142D8B0_11*)(&tLocal5.a00[nLocal24 * 3 + nLocal25]);
                        if (nLocal24 || nLocal25 || nLocal24 || nLocal25 != 2 || nLocal24 != 4 || nLocal25 || nLocal24 != 4 || nLocal25 != 2)
                        {
                            nLocal12 = nArg3 + (nLocal10 + (nLocal24 + nLocal25 << 15));
                            nLocal13 = nArg4 + (nLocal11 + (nLocal24 - nLocal25 << 15));
                            *(Object_14142D8B0_3*)pLocal26 = sub_00000001411352F0(nLocal12, nLocal13, 0);
                        }
                        pLocal26->f00 += (float)nLocal3;
                        *(Object_14142D8B0_9*)(&pLocal26->n14) = sub_0000000141008040(nLocal1, nArg6);
                    }
                }
                Object_14142D8B0_12 tLocal27;
                tLocal27 = sub_0000000141008790(&tLocal5, 540);
                sub_0000000142EF6AD0((Object_142EF6AD0_1*)pLocal6, 0, (void*)pArg1->a320[0], tLocal27.p00, tLocal27.n10, tLocal27.n14);
                sub_0000000142EF6A60((Object_142EF6A60_1*)pLocal6, pArg1->p340, pArg1->n34C, 44, 0);
                sub_0000000142EF65C0((Object_142EF65C0*)pLocal6, (void*)pArg1->a140[3]);
                sub_0000000142EF6690((Object_142EF6690*)pLocal6, 3, pArg1->p2C0);
                sub_0000000142EF6690((Object_142EF6690*)pLocal6, 2, pLocal14->p30);
                Object_14142D8B0_16 tLocal28 = {};
                tLocal28.n10 = 0;
                tLocal28.n04 = 1;
                tLocal28.n00 = 22;
                tLocal28.n08 = 0;
                tLocal28.n0C = 0;
                sub_0000000142EF6F70((Object_142EF6F70_1*)pLocal6, (Object_142EF6F70*)(&tLocal28));
            }
        }
    }
    return nLocal2;
}
