// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AF8F0;
struct Object_1437AF8F0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};

void sub_00000001437AF480(void*, void*);   // 0x00000001437AF480

// 0x00000001437AF8F0
void sub_00000001437AF8F0(Object_1437AF8F0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001437AF480(pLocal1, *pArg1->p08);
}
