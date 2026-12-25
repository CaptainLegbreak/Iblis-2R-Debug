// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141952F90;
struct Object_141952F90
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x0000000141952F90
void sub_0000000141952F90(Object_141952F90* pArg1, int nArg2)
{
    if (pArg1->n08 >= nArg2)
        return;
    pArg1->n08 = nArg2;
    FreeMemory_140727C50(pArg1->p00);
    pArg1->p00 = sub_00000001417D4D50((int)((long long)pArg1->n08 * 96), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\array.h", 117, (void*)"dmArray<struct dmTempTriangle>::SetCapacity");
}
