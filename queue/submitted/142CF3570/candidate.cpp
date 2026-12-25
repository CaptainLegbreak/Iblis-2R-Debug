// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CF3570;
struct Object_142CF3570
{
    char _unk0x00[0x1];
};

// 0x0000000142CF3570
unsigned char sub_0000000142CF3570(void** pArg1)
{
    for (Object_142CF3570* pLocal1 = nullptr; pLocal1 < (Object_142CF3570*)16; ++pLocal1)
    {
        if (pArg1[(long long)pLocal1])
            return 0;
    }
    return 1;
}
