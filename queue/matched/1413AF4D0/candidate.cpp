// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AF4D0;
struct Object_1413AF4D0_1;
#pragma pack(push, 1)
struct Object_1413AF4D0_1
{
    char _unk0x00[0xFC];
    long long nFC;                          // 0xFC
};
#pragma pack(pop)
struct Object_1413AF4D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001413AF4D0
void sub_00000001413AF4D0(Object_1413AF4D0_1* pArg1, int nArg2, int nArg3)
{
    Object_1413AF4D0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    pArg1->nFC = *(long long*)&tLocal1;
}
