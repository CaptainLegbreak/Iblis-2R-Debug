// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1418CB580;
struct Object_1418CB580
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50

// 0x00000001418CB580
void* sub_00000001418CB580(Object_1418CB580* pArg1)
{
    pArg1->n0C = 128;
    pArg1->n08 = 0;
    pArg1->p00 = sub_00000001417D4D50((int)((long long)pArg1->n0C * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp", 74, (void*)"dmPoolAllocator::Create");
    memset(pArg1->p00, 0, (long long)pArg1->n0C * 16);
    return memset(&pArg1->n10, 0, 120);
}
