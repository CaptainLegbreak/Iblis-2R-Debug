// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143971620;
struct Object_143971620_1;
struct Object_143971620_1
{
    char _unk0x00[0xE0];
    bool bE0;                               // 0xE0
};
struct Object_143971620
{
    char _unk0x00[0x8];
    Object_143971620_1* p08;                // 0x08
};

// 0x0000000143971620
bool sub_0000000143971620(Object_143971620* pArg1)
{
    return pArg1->p08->bE0;
}
