// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418B2270;
struct Object_1418B2270
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418B2270
void sub_00000001418B2270(Object_1418B2270* pArg1, int nArg2)
{
    if (pArg1->n08 >= nArg2)
        return;
    pArg1->n08 = nArg2;
    FreeMemory_140727C50(pArg1->p00);
    pArg1->p00 = sub_00000001417D4D50((int)((long long)pArg1->n08 << 3), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\array.h", 117, (void*)"dmArray<union dmPairId>::SetCapacity");
}
