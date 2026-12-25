// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCC410;
struct Object_142DCC410
{
    char _unk0x00[0x18];
};

bool sub_0000000142DACBF0(void*, void*);   // 0x0000000142DACBF0

// 0x0000000142DCC410
unsigned char sub_0000000142DCC410(Object_142DCC410* pArg1, Object_142DCC410* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142DACBF0(&nArg3, pArg1))
            return 1;
    }
    return 0;
}
