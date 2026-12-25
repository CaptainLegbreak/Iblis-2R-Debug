// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1418D1D50;
struct Object_1418D1D50_1;
struct Object_1418D2390;
struct Object_1418D1D50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1418D1D50
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    char _unk0x10[0x8];
};
struct Object_1418D2390
{
    char _unk0x00[0x8];
    Object_1418D1D50_1* p08;                // 0x08
    long long n10;                          // 0x10
};

int sub_00000001418D1710(void*, unsigned char);   // 0x00000001418D1710
void* sub_00000001418D1CC0(void*);   // 0x00000001418D1CC0
void* sub_00000001418D2390(Object_1418D2390*);   // 0x00000001418D2390
void* sub_00000001418D2F10(void*);   // 0x00000001418D2F10

// 0x00000001418D1D50
void* sub_00000001418D1D50(Object_1418D2390* pArg1, void* pArg2)
{
    sub_00000001418D1710(pArg1, 7);
    Object_1418D1D50* pLocal1 = (Object_1418D1D50*)(&pArg1->p08->n08);
    Object_1418D1D50* pLocal2 = &pLocal1[(long long)sub_00000001418D2390(pArg1)];
    for (Object_1418D1D50* pLocal3 = pLocal1; pLocal3 != pLocal2; ++pLocal3)
    {
        void* pLocal4;
        long long nLocal5;
        void* pLocal6;
        if (pLocal3 != pLocal2 && (unsigned long long)(pLocal3->n08 - pLocal3->n00) == (unsigned long long)sub_00000001418D2F10(pArg2) && !(pLocal6 = sub_00000001418D2F10(pArg2), (nLocal5 = pArg1->n10 + pLocal3->n00, (pLocal4 = sub_00000001418D1CC0(pArg2), memcmp(pLocal4, (const void*)nLocal5, (unsigned long long)pLocal6)))))
            return (void*)(pLocal3 - pLocal1);
    }
    return sub_00000001418D2390(pArg1);
}
