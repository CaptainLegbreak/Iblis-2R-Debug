// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143915D20;
struct Object_143915D20
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001439200C0(void*);   // 0x00000001439200C0

// 0x0000000143915D20
void* sub_0000000143915D20(Object_143915D20* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    sub_00000001439200C0(pArg1);
    return pArg1;
}
