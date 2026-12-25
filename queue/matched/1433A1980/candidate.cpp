// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14337DC80;
struct Object_14337FCE0;
struct Object_1433A1980;
struct Object_1433A1980_1;
struct Object_1433A1980
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    long long a28[1];
};
struct Object_1433A1980_1
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x6];
    Object_1433A1980* p20;              // 0x20
};

void* sub_000000014337DC80(Object_14337DC80**, Object_14337DC80*);   // 0x000000014337DC80
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0

// 0x00000001433A1980
int sub_00000001433A1980(Object_1433A1980_1* pArg1)
{
    void* pLocal1;
    sub_000000014337DC80((Object_14337DC80**)(&pLocal1), (Object_14337DC80*)(&pArg1->p20->n00));
    if (pArg1->n18)
    {
        int nLocal2 = -0x7FF8FFA9;
        sub_000000014337FCE0((Object_14337FCE0**)(&pLocal1));
        return nLocal2;
    }
    unsigned char nLocal3 = 0;
    unsigned int nLocal4 = 0;
    for (; (unsigned long long)nLocal4 < 1; ++nLocal4)
    {
        int nLocal5;
        if (_BitScanForward64((unsigned long*)(&nLocal5), ~pArg1->p20->a28[nLocal4]))
        {
            pArg1->n00 = nLocal4 * 64 + nLocal5;
            pArg1->p20->a28[nLocal4] |= 1ULL << nLocal5;
            nLocal3 = 1;
            break;
        }
    }
    if (!nLocal3)
    {
        int nLocal6 = -0x7FF8FFF2;
        sub_000000014337FCE0((Object_14337FCE0**)(&pLocal1));
        return nLocal6;
    }
    pArg1->n14 = 0;
    pArg1->n18 = 1;
    pArg1->n19 = 0;
    int nLocal7 = 0;
    sub_000000014337FCE0((Object_14337FCE0**)(&pLocal1));
    return nLocal7;
}
