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
    void* Lock;
    sub_000000014337DC80((Object_14337DC80**)(&Lock), (Object_14337DC80*)(&pArg1->p20->n00));
    if (pArg1->n18)
    {
        int nLocal2 = -0x7FF8FFA9;
        sub_000000014337FCE0((Object_14337FCE0**)(&Lock));
        return nLocal2;
    }
    unsigned char CommandlistAvailable = 0;
    unsigned int i = 0;
    for (; (unsigned long long)i < 1; ++i)
    {
        int dwBitIndex;
        if (_BitScanForward64((unsigned long*)(&dwBitIndex), ~pArg1->p20->a28[i]))
        {
            pArg1->n00 = i * 64 + dwBitIndex;
            pArg1->p20->a28[i] |= 1ULL << dwBitIndex;
            CommandlistAvailable = 1;
            break;
        }
    }
    if (!CommandlistAvailable)
    {
        int nLocal6 = -0x7FF8FFF2;
        sub_000000014337FCE0((Object_14337FCE0**)(&Lock));
        return nLocal6;
    }
    pArg1->n14 = 0;
    pArg1->n18 = 1;
    pArg1->n19 = 0;
    int nLocal7 = 0;
    sub_000000014337FCE0((Object_14337FCE0**)(&Lock));
    return nLocal7;
}
