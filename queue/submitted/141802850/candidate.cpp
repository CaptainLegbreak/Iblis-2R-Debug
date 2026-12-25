// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141802850;
struct Object_141802850
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x0000000141802850
void sub_0000000141802850(Object_141802850* pArg1, int nArg2)
{
    pArg1->n0C = nArg2;
    if (pArg1->n08 >= nArg2)
        return;
    pArg1->n08 = nArg2;
    FreeMemory_140727C50(pArg1->p00);
    pArg1->p00 = sub_00000001417D4D50((int)((long long)pArg1->n08 * 432), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\array.h", 139, (void*)"dmArray<struct dmClothCapsule>::SetCount");
}
