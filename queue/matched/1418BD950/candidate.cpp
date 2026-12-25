// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418BD950;
struct Object_1418BD950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3FF];
    void* p400;                             // 0x400
    int n408;                               // 0x408
    int n40C;                               // 0x40C
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418BD950
void sub_00000001418BD950(Object_1418BD950* pArg1, int nArg2)
{
    pArg1->n40C = nArg2;
    if (pArg1->n408 >= nArg2)
        return;
    pArg1->n408 = nArg2;
    if ((void*)pArg1->p400 != (void*)(&pArg1->n00))
        FreeMemory_140727C50(pArg1->p400);
    pArg1->p400 = sub_00000001417D4D50((int)((long long)pArg1->n408 * 32), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h", 123, (void*)"dmBuffer<struct dmTriangleCache,32>::SetCount");
}
