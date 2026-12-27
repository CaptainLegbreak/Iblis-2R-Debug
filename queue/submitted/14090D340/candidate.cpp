// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct ROOM
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

// 0x000000014090D340
int sub_000000014090D340(ROOM* pArg1)
{
    ROOM* pLocal1 = pArg1;
    return pLocal1->n54 & 4;
}
