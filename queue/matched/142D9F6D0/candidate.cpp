// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D9F6D0;
struct Object_142D9F6D0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

bool sub_0000000142DAC3A0(void*, void*);   // 0x0000000142DAC3A0

// 0x0000000142D9F6D0
bool sub_0000000142D9F6D0(void** pArg1, Object_142D9F6D0* pArg2)
{
    return sub_0000000142DAC3A0(*pArg1, &pArg2->nD8);
}
