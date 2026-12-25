// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A5F5E0;
struct Object_140A5F5E0
{
    char _unk0x00[0x2];
};

bool sub_0000000140A5F180(void*, void*);   // 0x0000000140A5F180

// 0x0000000140A5F5E0
unsigned char sub_0000000140A5F5E0(Object_140A5F5E0* pArg1, Object_140A5F5E0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140A5F180(&pArg3, pArg1))
            return 1;
    }
    return 0;
}
