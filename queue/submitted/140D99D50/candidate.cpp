// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D99D50;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x21D8];
    Object_140D99D50* pObjectControl;   // 0x21D8
};
struct Object_140D99D50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

// 0x0000000140D99D50
void* sub_0000000140D99D50(D2GameStrc* pArg1)
{
    Object_140D99D50* pLocal1 = pArg1->pObjectControl;
    return &pLocal1->n10;
}
