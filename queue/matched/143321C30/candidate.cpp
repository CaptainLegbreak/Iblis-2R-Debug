// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143321C30;
struct Object_143321C30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

// 0x0000000143321C30
void* sub_0000000143321C30(Object_143321C30* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    return pArg1;
}
