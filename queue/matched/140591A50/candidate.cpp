// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140591A50;
struct Object_140591A50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001405934D0(void*, void*);   // 0x00000001405934D0

// 0x0000000140591A50
void sub_0000000140591A50(Object_140591A50* pArg1)
{
    pArg1->p08 = nullptr;
    void* pLocal1 = pArg1->p00;
    pArg1->p08 = sub_00000001405934D0(pLocal1, (void*)1);
}
