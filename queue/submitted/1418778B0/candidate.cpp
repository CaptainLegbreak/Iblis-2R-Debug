// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1418778B0;
struct Object_1418778B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1FF];
    void** p200;                            // 0x200
    int n208;                               // 0x208
    int n20C;                               // 0x20C
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418778B0
void sub_00000001418778B0(Object_1418778B0* pArg1, void** pArg2)
{
    if (pArg1->n20C == pArg1->n208)
    {
        pArg1->n208 <<= 1;
        void** pLocal1 = (void**)sub_00000001417D4D50((int)((long long)pArg1->n208 << 3), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h", 166, (void*)"dmBuffer<struct dmBody *,64>::PushBack");
        memcpy(pLocal1, (const void*)pArg1->p200, (long long)pArg1->n20C << 3);
        if ((void*)pArg1->p200 != (void*)(&pArg1->n00))
            FreeMemory_140727C50(pArg1->p200);
        pArg1->p200 = pLocal1;
    }
    pArg1->p200[pArg1->n20C] = *pArg2;
    ++pArg1->n20C;
}
