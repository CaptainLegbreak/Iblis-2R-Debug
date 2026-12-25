// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CC4E0;
struct Object_1418CC4E0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50

// 0x00000001418CC4E0
void sub_00000001418CC4E0(Object_1418CC4E0* pArg1, int nArg2)
{
    pArg1->p00 = sub_00000001417D4D50(nArg2, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp", 35, (void*)"dmStackAllocator::Create");
    pArg1->n24 = 64;
    pArg1->p18 = sub_00000001417D4D50((int)((long long)pArg1->n24 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp", 38, (void*)"dmStackAllocator::Create");
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = nArg2;
    pArg1->n20 = 0;
}
