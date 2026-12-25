// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141834920;
struct Object_141834920
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    void* p100;                             // 0x100
    int n108;                               // 0x108
    int n10C;                               // 0x10C
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x0000000141834920
void sub_0000000141834920(Object_141834920* pArg1, int nArg2)
{
    pArg1->n10C = nArg2;
    if (pArg1->n108 >= nArg2)
        return;
    pArg1->n108 = nArg2;
    if ((void*)pArg1->p100 != (void*)(&pArg1->n00))
        FreeMemory_140727C50(pArg1->p100);
    pArg1->p100 = sub_00000001417D4D50((int)((long long)pArg1->n108 << 3), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h", 123, (void*)"dmBuffer<struct dmFixtureId,32>::SetCount");
}
