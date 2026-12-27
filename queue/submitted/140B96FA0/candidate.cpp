// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x12C];
    int dwSeed;                         // 0x12C
};

void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0

// 0x0000000140B96FA0
int sub_0000000140B96FA0()
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B9AAF0();
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->dwSeed;
    return nLocal2;
}
