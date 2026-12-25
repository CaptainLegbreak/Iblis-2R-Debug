// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140681E90;
struct Object_140681E90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000140681E90
void* sub_0000000140681E90(Object_140681E90* pArg1)
{
    pArg1->p00 = pArg1->p08;
    return pArg1->p08;
}
