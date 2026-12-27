// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PresetUnitStrc;
struct D2PresetRegionStrc;
struct D2PresetRegionStrc
{
    char _unk0x00[0x58];
    D2PresetUnitStrc* ptUnits;          // 0x58
};
struct D2PresetUnitStrc
{
    char _unk0x00[0x10];
    D2PresetUnitStrc* ptNext;           // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
};

void* sub_0000000140A2A9E0(unsigned char, void*, int, int, int, int, int);   // 0x0000000140A2A9E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B416E0
void sub_0000000140B416E0(unsigned char nArg1, D2PresetRegionStrc* pArg2, int nArg3, int nArg4, int nArg5)
{
    D2PresetUnitStrc* pLocal1 = (D2PresetUnitStrc*)sub_0000000140A2A9E0(nArg1, nullptr, 2, nArg5, 0, nArg3, nArg4);
    pLocal1->n28 |= 1;
    pLocal1->ptNext = pArg2->ptUnits;
    pArg2->ptUnits = pLocal1;
}
