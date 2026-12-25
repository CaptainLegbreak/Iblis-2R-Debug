// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410081E0;
struct Object_14101B870;
struct Object_14142C0D0;
struct Object_14142C3D0;
struct Object_14142C3D0_1;
struct Object_14142D1D0;
struct Object_14142D1D0_1;
struct Object_14142D1D0_2;
struct Object_14142D1D0_3;
struct Object_14142D1D0_4;
struct Object_14142D1D0_5;
struct Object_14142D1D0_6;
struct Object_14142D1D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14142D1D0_1
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_14142D1D0_2
{
    short n00;                          // 0x00
    short n02;                          // 0x02
    char _unk0x04[0x10];
};
struct Object_14142D1D0_3
{
    long long _unk0x00[2];
};
struct Object_14142D1D0_5
{
    long long _unk0x00[2];
};
struct Object_14142D1D0_4
{
    Object_14142D1D0_5 a00[4];
    int n40;                            // 0x40
    char _unk0x44[0x1C];
};
struct Object_14142D1D0_6
{
    char _unk0x00[0x2C0];
    void* p2C0;                         // 0x2C0
};

bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
Object_14142D1D0_3 sub_0000000141007F50(int, unsigned char);   // 0x0000000141007F50
// iblis: differs it hands back a struct
void sub_00000001410081E0(Object_1410081E0*, void*, float, float, float, float, void*);   // 0x00000001410081E0
void* sub_000000014101B870(Object_14101B870*);   // 0x000000014101B870
void sub_000000014142C0D0(int, int, Object_14142C0D0*, int*);   // 0x000000014142C0D0
void* sub_000000014142C3D0(Object_14142C3D0_1*, Object_14142C3D0*);   // 0x000000014142C3D0

// 0x000000014142D1D0
int sub_000000014142D1D0(Object_14142D1D0_6* pArg1, Object_14142D1D0_1* pArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6, int nArg7)
{
    int nLocal1 = 0;
    Object_14142D1D0 tLocal2;
    sub_000000014142C0D0(nArg7, 0, (Object_14142C0D0*)(&tLocal2), 0);
    nArg4 += 32;
    int nLocal3 = 0;
    for (; nLocal3 < pArg2->n50; ++nLocal3)
    {
        int nLocal4 = ((Object_14142D1D0_2*)pArg2->p58)[nLocal3].n00;
        int nLocal5 = ((Object_14142D1D0_2*)pArg2->p58)[nLocal3].n02;
        int nLocal6 = nArg3 + nLocal4;
        int nLocal7 = nArg4 + nLocal5;
        if (nLocal6 >= tLocal2.n00 && nLocal6 < tLocal2.n08 && nLocal7 >= tLocal2.n04 && nLocal7 < tLocal2.n0C)
        {
            nLocal1 = 1;
            if (sub_0000000140FFCA80())
            {
                int nLocal8 = nLocal4 >> 5;
                int nLocal9 = ((int*)pArg5)[nLocal8];
                int nLocal10 = ((int*)pArg5)[nLocal8 + 1];
                int nLocal11 = nLocal6;
                int nLocal12 = nLocal6 + 32;
                int nLocal13 = nLocal7;
                int nLocal14 = nLocal7 - 32;
                void* pLocal15 = sub_000000014142C3D0((Object_14142C3D0_1*)pArg1, (Object_14142C3D0*)((Object_14142D1D0_2*)pArg2->p58 + nLocal3));
                if (!pLocal15)
                {
                    return 0;
                }
                Object_14142D1D0_4 tLocal16;
                sub_000000014101B870((Object_14101B870*)(&tLocal16));
                *(Object_14142D1D0_3*)(&tLocal16.a00[0]) = sub_0000000141007F50(nLocal9, nArg6);
                *(Object_14142D1D0_3*)(&tLocal16.a00[1]) = sub_0000000141007F50(nLocal9, nArg6);
                *(Object_14142D1D0_3*)(&tLocal16.a00[2]) = sub_0000000141007F50(nLocal10, nArg6);
                *(Object_14142D1D0_3*)(&tLocal16.a00[3]) = sub_0000000141007F50(nLocal10, nArg6);
                tLocal16.n40 = 3;
                sub_00000001410081E0((Object_1410081E0*)pLocal15, pArg1->p2C0, (float)nLocal11, (float)nLocal13, (float)(nLocal12 - nLocal11), (float)(nLocal13 - nLocal14), &tLocal16);
            }
        }
    }
    return nLocal1;
}
