// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_1435A3D30;
struct Object_1435A3D30_1;
struct Object_1435A3D30_2;
struct Object_1435A3D30_2
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3F];
};
struct Object_1435A3D30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1435A3D30
{
    void* _unk0x00[8];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_00000001435E9DB0(void*, void*, void*, void*);   // 0x00000001435E9DB0
void sub_00000001435EA0C0(void*, void*, unsigned int);   // 0x00000001435EA0C0

// 0x00000001435A3D30
void sub_00000001435A3D30(long long nArg1, unsigned int size, unsigned long long nArg3, void* pArg4, Object_1435A3D30_1* pArg5)
{
    if (size == 0)
        return;
    long long nLocal1 = nArg1;
    long long nLocal2 = nArg3 / 64;
    int nLocal3 = 16;
    Object_1435A3D30 tLocal4;
    sub_00000001435E9DB0(&tLocal4, pArg4, &pArg5->n08, (void*)nLocal2);
    long long nLocal5 = nArg3 % 64;
    if (nLocal5 != 0)
    {
        Object_1435A3D30_2 tLocal6 = {};
        if ((unsigned long long)size + nLocal5 > 64)
        {
            memcpy(&tLocal6.an00[nLocal5], (const void*)nLocal1, 64 - nLocal5);
            sub_00000001435EA0C0(&tLocal4, &tLocal6, 64);
            memcpy((void*)nLocal1, (const void*)(&tLocal6.an00[nLocal5]), 64 - nLocal5);
            nLocal1 += 64 - nLocal5;
            nArg3 += 64 - nLocal5;
            size -= (int)(64 - nLocal5);
        }
        else
        {
            memcpy(&tLocal6.an00[nLocal5], (const void*)nLocal1, size);
            sub_00000001403361E0((void*)((long long)(&tLocal6.an00[nLocal5]) + (unsigned long long)size), (void*)((unsigned long long)(64 - size) - nLocal5));
            sub_00000001435EA0C0(&tLocal4, &tLocal6, 64);
            memcpy((void*)nLocal1, (const void*)(&tLocal6.an00[nLocal5]), size);
            return;
        }
    }
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp"
    D2_ASSERT(size > 0);
    sub_00000001435EA0C0(&tLocal4, (void*)nLocal1, size);
}
