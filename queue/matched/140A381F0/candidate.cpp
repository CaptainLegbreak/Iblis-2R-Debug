// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;

void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0

// 0x0000000140A381F0
void sub_0000000140A381F0(ROOM* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    if (!pArg1)
        return;
    COLLISION_ResetMaskWithPattern(pArg1, nArg2, nArg3, nArg7, nArg8);
    sub_0000000140A364D0(pArg4, nArg5, nArg6, nArg7, nArg8);
}
