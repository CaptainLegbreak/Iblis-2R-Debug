// 0x00000001403D5BA0  Source/D2Client/Debug/DebugMacro.cpp
#include <intrin.h>

struct Object_1403D5BA0
{
    unsigned long long n00;              // 0x00
    int n08;                             // 0x08
};

struct Object_1403D45D0
{
    void* p00;                           // 0x00
    int n08;                             // 0x08
};

void* sub_00000001403D45D0(Object_1403D45D0* pArg1, void* pArg2, int nArg3);   // 0x00000001403D45D0

// 0x00000001403D5BA0
Object_1403D45D0* sub_00000001403D5BA0(Object_1403D5BA0* pArg1, Object_1403D45D0* pArg2, Object_1403D5BA0* pArg3)
{
    unsigned long long nHigh;
    unsigned long long nLow = _umul128(pArg1->n00, pArg3->n00, &nHigh);
    if (nLow & 0x8000000000000000ULL)
        ++nHigh;
    sub_00000001403D45D0(pArg2, (void*)nHigh, pArg1->n08 + pArg3->n08 + 0x40);
    return pArg2;
}
