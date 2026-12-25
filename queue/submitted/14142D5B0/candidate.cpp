// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1410081E0;
struct Object_14101B870;
struct Object_14142C0D0;
struct Object_14142C3D0;
struct Object_14142C3D0_1;
struct Object_14142D5B0;
struct Object_14142D5B0_1;
struct Object_14142D5B0_2;
struct Object_14142D5B0_3;
struct Object_14142D5B0_4;
struct Object_14142D5B0_4;
struct Object_14142D5B0_6;
struct Object_14142D5B0_7;
struct Object_14142D5B0_8;
struct Object_14142D5B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14142D5B0_1
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_14142D5B0_2
{
    short n00;                          // 0x00
    short n02;                          // 0x02
    char _unk0x04[0x10];
};
struct Object_14142D5B0_3
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x1C];
};
struct Object_14142D5B0_4
{
    long long _unk0x00[2];
};
struct Object_14142D5B0_6
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_14142D5B0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14142D5B0_8
{
    char _unk0x00[0x2C0];
    void* p2C0;                         // 0x2C0
};

bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
Object_14142D5B0_4 sub_0000000141008040(unsigned char, unsigned char);   // 0x0000000141008040
// iblis: differs it hands back a struct
void sub_00000001410081E0(Object_1410081E0*, void*, float, float, float, float, void*);   // 0x00000001410081E0
void* sub_000000014101B870(Object_14101B870*);   // 0x000000014101B870
void sub_000000014142C0D0(int, int, Object_14142C0D0*, int*);   // 0x000000014142C0D0
void* sub_000000014142C3D0(Object_14142C3D0_1*, Object_14142C3D0*);   // 0x000000014142C3D0

// 0x000000014142D5B0
int sub_000000014142D5B0(Object_14142D5B0_8* pArg1, Object_14142D5B0_1* pArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, int nArg7)
{
    unsigned char nLocal1 = nArg5;
    int nLocal2 = 0;
    Object_14142D5B0 tLocal3;
    sub_000000014142C0D0(nArg7, 0, (Object_14142C0D0*)(&tLocal3), 0);
    nArg4 += 32;
    int nLocal4 = 0;
    for (; nLocal4 < pArg2->n50; ++nLocal4)
    {
        int nLocal5 = nArg3 + ((Object_14142D5B0_2*)pArg2->p58)[nLocal4].n00;
        int nLocal6 = nArg4 + ((Object_14142D5B0_2*)pArg2->p58)[nLocal4].n02;
        if (nLocal5 >= tLocal3.n00 && nLocal5 < tLocal3.n08 && nLocal6 >= tLocal3.n04 && nLocal6 < tLocal3.n0C)
        {
            nLocal2 = 1;
            if (sub_0000000140FFCA80())
            {
                int nLocal7 = nLocal5;
                int nLocal8 = nLocal5 + 32;
                int nLocal9 = nLocal6;
                int nLocal10 = nLocal6 - 32;
                void* pLocal11 = sub_000000014142C3D0((Object_14142C3D0_1*)pArg1, (Object_14142C3D0*)((Object_14142D5B0_2*)pArg2->p58 + nLocal4));
                if (!pLocal11)
                {
                    continue;
                }
                Object_14142D5B0_3 tLocal12;
                sub_000000014101B870((Object_14101B870*)(&tLocal12));
                Object_14142D5B0_4 tLocal13 = sub_0000000141008040(nLocal1, nArg6);
                Object_14142D5B0_6* pLocal14 = (Object_14142D5B0_6*)(&tLocal12);
                Object_14142D5B0_7* pLocal15 = (Object_14142D5B0_7*)pLocal14;
                void* pLocal16 = &pLocal14->n40;
                for (; pLocal15 != pLocal16; pLocal15 = (Object_14142D5B0_7*)(&pLocal15->n10))
                {
                    void* pLocal17 = pLocal15;
                    *(Object_14142D5B0_4*)pLocal17 = tLocal13;
                }
                tLocal12.n40 = 3;
                sub_00000001410081E0((Object_1410081E0*)pLocal11, pArg1->p2C0, (float)nLocal7, (float)nLocal9, (float)(nLocal8 - nLocal7), (float)(nLocal9 - nLocal10), &tLocal12);
            }
        }
    }
    return nLocal2;
}
