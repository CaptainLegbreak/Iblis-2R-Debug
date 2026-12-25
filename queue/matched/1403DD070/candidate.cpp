// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D9620;
struct Object_1403D9620_2;
struct Object_1403DD070;
struct Object_1403DD070_1;
struct Object_1403DD070_2;
struct Object_1403DD070_2
{
    unsigned long long n00;                 // 0x00
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char an18[1];                  // 0x18
};
struct Object_1403DD070_1
{
    Object_1403DD070_2* p00;                // 0x00
    Object_1403DD070* p08;                  // 0x08
};
struct Object_1403DD070
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};

unsigned char sub_00000001403D9620(Object_1403D9620*, Object_1403D9620_2*);   // 0x00000001403D9620

// 0x00000001403DD070
void* sub_00000001403DD070(Object_1403DD070_1* pArg1, Object_1403DD070* pArg2)
{
    if (!pArg2)
        return nullptr;
    pArg2 = (Object_1403DD070*)((long long)(&pArg2->n07) & 0xFFFFFFFFFFFFFFF8);
    if (!pArg1->p00 || pArg1->p00->n08 + (long long)pArg2 > pArg1->p00->n00)
    {
        if (!sub_00000001403D9620((Object_1403D9620*)pArg1, (Object_1403D9620_2*)(pArg1->p08 > pArg2 ? pArg1->p08 : pArg2)))
            return nullptr;
    }
    void* pLocal1 = &pArg1->p00->an18[pArg1->p00->n08];
    pArg1->p00->n08 += (long long)pArg2;
    return pLocal1;
}
