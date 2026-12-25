// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432420A0;
struct Object_1432420A0_1;
struct Object_1432420A0_1
{
    char _unk0x00[0x210];
    int n210;                               // 0x210
};
struct Object_1432420A0
{
    char _unk0x00[0x328];
    Object_1432420A0_1* p328;               // 0x328
};

// 0x00000001432420A0
int sub_00000001432420A0(Object_1432420A0* pArg1)
{
    do
    {
    } while (0 != 0);
    return pArg1->p328->n210;
}
