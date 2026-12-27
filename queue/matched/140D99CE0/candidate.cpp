// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D99CE0;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x21D8];
    Object_140D99CE0* pObjectControl;   // 0x21D8
};
struct Object_140D99CE0
{
    char _unk0x00[0x70];
    void* ap70[1];                          // 0x70
};

// 0x0000000140D99CE0
void* sub_0000000140D99CE0(D2GameStrc* pArg1, int nArg2)
{
    Object_140D99CE0* pLocal1 = pArg1->pObjectControl;
    return pLocal1->ap70[nArg2];
}
