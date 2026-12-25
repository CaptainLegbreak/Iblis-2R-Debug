// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_141807970;
struct Object_141807970
{
    char _unk0x00[0x4F0];
    void* p4F0;                             // 0x4F0
    char _unk0x4F8[0x100];
    unsigned char n5F8;                     // 0x5F8
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
int sub_000000014182B860(void*);   // 0x000000014182B860
int sub_000000014182F9A0(void*);   // 0x000000014182F9A0
void sub_00000001418618D0(void*, void*, void*);   // 0x00000001418618D0

// 0x0000000141807970
int sub_0000000141807970(Object_141807970* pArg1, void* pArg2)
{
    int nLocal1 = sub_000000014182F9A0(&pArg1->n5F8);
    int nLocal2 = sub_000000014182B860(&pArg1->n5F8);
    void* pLocal3 = &pArg1->n5F8;
    void* pLocal4 = sub_0000000141824F90(pLocal3, nLocal2);
    sub_00000001418618D0(pLocal4, pArg1, pArg2);
    int nLocal5 = sub_000000014182F9A0(&pArg1->n5F8);
    if (nLocal5 > nLocal1)
    {
        void* pLocal6 = sub_00000001417D4D50((int)((long long)nLocal5 << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp", 545, (void*)"dmWorld::CreateBody");
        memcpy(pLocal6, pArg1->p4F0, nLocal1);
        FreeMemory_140727C50(pArg1->p4F0);
        pArg1->p4F0 = pLocal6;
    }
    return nLocal2;
}
