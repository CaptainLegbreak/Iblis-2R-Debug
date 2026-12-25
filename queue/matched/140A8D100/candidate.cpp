// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A8D100;
struct Object_140A8D100_1;
struct Object_140A8D100_1
{
    short n00;                              // 0x00
    char _unk0x02[0x1A];
};
struct Object_140A8D100
{
    char _unk0x00[0x1C];
};

int sub_0000000140A99E60();   // 0x0000000140A99E60
void* sub_0000000140A99E70();   // 0x0000000140A99E70

// 0x0000000140A8D100
void* sub_0000000140A8D100(unsigned char nArg1, int nArg2)
{
    Object_140A8D100* pLocal1 = nullptr;
    for (int nLocal2 = 0; nLocal2 < sub_0000000140A99E60() && !pLocal1; ++nLocal2)
    {
        if (((Object_140A8D100_1*)sub_0000000140A99E70())[nLocal2].n00 == nArg2)
            pLocal1 = &((Object_140A8D100*)sub_0000000140A99E70())[nLocal2];
    }
    return pLocal1;
}
