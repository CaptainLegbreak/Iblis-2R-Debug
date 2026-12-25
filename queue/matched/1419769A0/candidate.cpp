// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419769A0;
struct Object_1419769A0
{
    char _unk0x00[0x10];
};

bool sub_0000000141977C40(void*, void*);   // 0x0000000141977C40

// 0x00000001419769A0
unsigned char sub_00000001419769A0(Object_1419769A0* pArg1, Object_1419769A0* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_0000000141977C40(&nArg3, pArg1))
            return 0;
    }
    return 1;
}
