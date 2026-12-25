// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143708FB0_1;
struct Object_14370E940;
struct Object_14370E940_1;
struct Object_14370BD50;
struct Object_14370BD50_1;
struct Object_14370BD50_2;
struct Object_14370BD50_2
{
    long long _unk0x00[7];
};
struct Object_14370BD50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    Object_14370BD50_2 a28[2];
    char _unk0x98[0x8];
};
struct Object_14370BD50_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

bool sub_0000000143708FB0(void*, char, Object_143708FB0_1*);   // 0x0000000143708FB0
int sub_00000001437090E0(void*, char);   // 0x00000001437090E0
void* sub_00000001437095E0();   // 0x00000001437095E0
void sub_000000014370DB60(void*, void*);   // 0x000000014370DB60
void sub_000000014370E940(Object_14370E940**, Object_14370E940_1*);   // 0x000000014370E940
void sub_0000000143B708E0(int, void*);   // 0x0000000143B708E0

// 0x000000014370BD50
void sub_000000014370BD50(unsigned char nArg1, Object_14370BD50_1* pArg2)
{
    Object_14370BD50 tLocal1;
    tLocal1.p08 = sub_00000001437095E0();
    if (sub_00000001437090E0(tLocal1.p08, (char)nArg1) != 3)
    {
        return;
    }
    tLocal1.p10 = sub_00000001437095E0();
    int nLocal2;
    if (sub_0000000143708FB0(tLocal1.p10, (char)nArg1, (Object_143708FB0_1*)(&nLocal2)))
    {
        __stosb((unsigned char*)(&tLocal1.n20), 0, 120);
        bool nLocal3 = pArg2->n04 == 1 || pArg2->n04 == 3;
        bool nLocal4 = pArg2->n04 == 2 || pArg2->n04 == 3;
        sub_000000014370DB60(&tLocal1, pArg2);
        if (nLocal3)
        {
            tLocal1.n20 = (unsigned char)(tLocal1.n20 | 1);
            sub_000000014370E940((Object_14370E940**)(&tLocal1), (Object_14370E940_1*)(&tLocal1.a28[0]));
        }
        if (nLocal4)
        {
            tLocal1.n20 = (unsigned char)(tLocal1.n20 | 2);
            sub_000000014370E940((Object_14370E940**)(&tLocal1), (Object_14370E940_1*)(&tLocal1.a28[1]));
        }
        sub_0000000143B708E0(nLocal2, &tLocal1.n20);
    }
}
