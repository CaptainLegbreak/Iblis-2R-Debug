// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298BF90;
struct Object_14298BF90
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x44];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
};

int sub_000000014295F0D0(int, int);   // 0x000000014295F0D0

// 0x000000014298BF90
void sub_000000014298BF90(Object_14298BF90* pArg1)
{
    pArg1->n4C = sub_000000014295F0D0(pArg1->n4C, pArg1->n04);
    pArg1->n50 = sub_000000014295F0D0(pArg1->n50, pArg1->n04);
    pArg1->n54 = sub_000000014295F0D0(pArg1->n54, pArg1->n04);
}
