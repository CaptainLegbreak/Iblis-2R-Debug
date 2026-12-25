// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D94100;
struct Object_142D94100
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000142D9BF60(void*, int);   // 0x0000000142D9BF60

// 0x0000000142D94100
void* sub_0000000142D94100(Object_142D94100* pArg1)
{
    void* pLocal1 = &pArg1->nF0;
    return sub_0000000142D9BF60(pLocal1, 2);
}
