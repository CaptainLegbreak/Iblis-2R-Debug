// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439BE310;
struct Object_1439BE310
{
    char _unk0x00[0x10];
};

bool sub_00000001439BDB90(void*, void*);   // 0x00000001439BDB90

// 0x00000001439BE310
unsigned char sub_00000001439BE310(Object_1439BE310* pArg1, Object_1439BE310* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001439BDB90(&nArg3, pArg1))
            return 0;
    }
    return 1;
}
