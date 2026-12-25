// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Room_140263330;

int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0

// 0x0000000140A382D0
int sub_0000000140A382D0(ROOM* pArg1, int nArg2, int nArg3, Room_140263330* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    if (pArg1)
        COLLISION_ResetMaskWithPattern(pArg1, nArg2, nArg3, nArg7, nArg8);
    int nLocal1 = sub_0000000140A35850(pArg4, nArg5, nArg6, nArg7, nArg9);
    if (nLocal1 == 0)
        sub_0000000140A364D0(pArg4, nArg5, nArg6, nArg7, nArg8);
    else if (pArg1)
        sub_0000000140A364D0(pArg1, nArg2, nArg3, nArg7, nArg8);
    return nLocal1;
}
