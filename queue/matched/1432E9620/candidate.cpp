// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E9620;
struct Object_1432E9620
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

// 0x00000001432E9620
int sub_00000001432E9620(Object_1432E9620* pArg1)
{
    return pArg1->n08 >> 6 & 1;
}
