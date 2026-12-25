// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C7F420;
struct Object_142C7F420
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000142C7F420
void* sub_0000000142C7F420(Object_142C7F420* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (void*)0x400;
    return pArg1;
}
