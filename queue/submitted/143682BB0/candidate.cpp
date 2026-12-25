// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143682BB0;
struct Object_143682BB0_1;
struct Object_143682BB0_2;
struct Object_143682BB0_2
{
    char _unk0x00[0x10];
    Object_143682BB0_2* p10;                // 0x10
};
struct Object_143682BB0_1
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct Object_143682BB0
{
    char _unk0x00[0x10];
    Object_143682BB0_2* p10;                // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143680410(void*);   // 0x0000000143680410

// 0x0000000143682BB0
void* sub_0000000143682BB0(Object_143682BB0* pArg1)
{
    if (!pArg1)
        return nullptr;
    long long nLocal1 = (long long)(&((Object_143682BB0_1*)strlen((const char*)(&pArg1->n20)))->n06);
    long long nLocal2 = nLocal1;
    for (Object_143682BB0_2* pLocal3 = pArg1->p10; pLocal3; pLocal3 = pLocal3->p10)
    {
        long long nLocal4 = (long long)sub_0000000143680410(pLocal3);
        if (nLocal4 < 0)
            nLocal2 = nLocal4;
        if (nLocal2 >= 0)
            nLocal2 += nLocal1 + nLocal4;
    }
    return (void*)nLocal2;
}
