// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143288600;
struct Object_143288600_1;
struct Object_143288600_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_143288600
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x0000000143288600
void* sub_0000000143288600(Object_143288600* pArg1, Object_143288600_1* pArg2, int nArg3)
{
    unsigned int nLocal1 = (unsigned int)(nArg3 + 7) / 8;
    pArg1->n08 = nArg3;
    pArg1->p00 = pArg2->Slot1((void*)(unsigned long long)nLocal1, 16);
    return memset(pArg1->p00, 0, nLocal1);
}
