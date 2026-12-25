// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403549C0;
struct Object_1403549C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x00000001403549C0
void* sub_00000001403549C0(Object_1403549C0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    return pArg1;
}
