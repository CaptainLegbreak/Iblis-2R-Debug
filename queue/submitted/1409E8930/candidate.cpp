// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E8930;
struct Object_1409E8930
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};

// 0x00000001409E8930
void sub_00000001409E8930(Object_1409E8930* pArg1, int nArg2)
{
    Object_1409E8930* pLocal1 = pArg1;
    nArg2 = nArg2 > 77 ? 77 : nArg2;
    pLocal1->n34 = nArg2;
}
