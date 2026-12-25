// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1436398D0;
struct Object_1436398D0_1;
struct Object_1436398D0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x104];
    int n108;                               // 0x108
    int n10C;                               // 0x10C
    char _unk0x110[0x44];
    unsigned char n154;                     // 0x154
    char _unk0x155[0x3];
    int an158[1];                           // 0x158
    char _unk0x15C[0x7C];
    int an1D8[1];                           // 0x1D8
};
struct Object_1436398D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

int sub_0000000143620260(int, int);   // 0x0000000143620260
int sub_0000000143620280(int, int);   // 0x0000000143620280
int sub_0000000143639070(int);   // 0x0000000143639070
int sub_0000000143639740(int, int);   // 0x0000000143639740
int sub_000000014363A1A0(int);   // 0x000000014363A1A0
int sub_000000014363A1B0(int);   // 0x000000014363A1B0
void* sub_000000014363A360(void*, int);   // 0x000000014363A360

// 0x00000001436398D0
int sub_00000001436398D0(Object_1436398D0_1* pArg1, Object_1436398D0* pArg2)
{
    unsigned char nLocal1 = sub_000000014363A1A0(sub_0000000143620260(pArg2->n04, 2)) ? true : false;
    int nLocal2 = pArg1->n10C + pArg1->n108;
    nLocal2 = sub_0000000143639740(nLocal2, pArg1->n00);
    if (!nLocal1)
        return nLocal2;
    if (sub_000000014363A1B0(sub_0000000143620280(pArg2->n08, 1)))
    {
        unsigned int pidTableExtIndex = sub_0000000143639070(1);
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp"
        D2_ASSERT(pidTableExtIndex == 0);
        int nLocal3 = 64;
        int nLocal4 = 552;
        pArg1->an158[(unsigned long long)pidTableExtIndex] = 552;
        pArg1->an1D8[(unsigned long long)pidTableExtIndex] = nLocal2;
        sub_000000014363A360(&pArg1->n154, 1);
        nLocal2 = sub_0000000143639740(nLocal2 + 552, pArg1->n00);
    }
    return nLocal2;
}
