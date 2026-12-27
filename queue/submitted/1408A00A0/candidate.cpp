// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2R/Seed.h"

struct D2DynamicPathStrc;
struct Object_14057F5D0;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    void* _unk0x10[2];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int _unk0x34;
    int _unk0x38;
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int _unk0x44;
    void* _unk0x48[11];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0

// 0x00000001408A00A0
void sub_00000001408A00A0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    D2SeedStrc tLocal1;
    D2SeedStrc* pLocal2 = &tLocal1;
    sub_0000000140A3EC10(pLocal2, nArg2);
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 3;
    tLocal3.n24 = nArg3;
    tLocal3.n28 = nArg4;
    tLocal3.p08 = pArg1;
    tLocal3.n20 = nArg7;
    tLocal3.n3C = nArg5;
    tLocal3.n40 = nArg6;
    for (int nLocal4 = 0; nLocal4 < nArg8; ++nLocal4)
    {
        tLocal3.n2C = sub_0000000140491090(pLocal2, 40) - 20;
        tLocal3.n30 = sub_0000000140491090(pLocal2, 40) - 20;
        if (tLocal3.n2C == 0 && tLocal3.n30 == 0)
            tLocal3.n2C = 20;
        void* pLocal5 = sub_000000014061AB90(&tLocal3, 0);
        if (pLocal5)
        {
            sub_0000000140AF1C20(pLocal5, PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal2));
            int nLocal6 = (unsigned short)tLocal3.n30;
            nLocal6 <<= 16;
            nLocal6 += (unsigned short)tLocal3.n2C;
            sub_0000000140AF24A0(pLocal5, nLocal6);
        }
    }
}
