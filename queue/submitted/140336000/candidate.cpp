// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140336000;
struct Object_140336000
{
    unsigned char* p00;                     // 0x00
    void* p08;                              // 0x08
};

// 0x0000000140336000
void sub_0000000140336000(Object_140336000* pArg1, void* pArg2)
{
    pArg1->p00[(long long)pArg2] = 0;
    pArg1->p08 = pArg2;
}
