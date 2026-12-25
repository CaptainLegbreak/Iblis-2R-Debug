// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439BE090;
struct Object_1439BE090
{
    char _unk0x00[0x30];
};

bool sub_00000001439BEC90(void*, void*);   // 0x00000001439BEC90

// 0x00000001439BE090
unsigned char sub_00000001439BE090(Object_1439BE090* pArg1, Object_1439BE090* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001439BEC90(&pArg3, pArg1))
            return 1;
    }
    return 0;
}
