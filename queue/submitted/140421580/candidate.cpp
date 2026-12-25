// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140421580;
#pragma pack(push, 1)
struct Object_140421580
{
    char _unk0x00[0xC7];
    int nC7;                                // 0xC7
};
#pragma pack(pop)

void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0

// 0x0000000140421580
int sub_0000000140421580(int nArg1)
{
    if (!sub_0000000140ADF5A0())
        return 0;
    Object_140421580* pLocal1 = (Object_140421580*)sub_0000000140421DC0(nArg1, nullptr, 0);
    return pLocal1->nC7;
}
