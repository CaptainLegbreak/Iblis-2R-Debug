// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;

unsigned short sub_0000000140A35740(void*, int, int, int, int);   // 0x0000000140A35740
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0

// 0x0000000140A38080
unsigned short sub_0000000140A38080(ROOM* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    COLLISION_ResetMaskWithPattern(pArg1, nArg2, nArg3, nArg6, nArg7);
    unsigned short nLocal1 = sub_0000000140A35740(pArg1, nArg4, nArg5, nArg6, nArg8);
    if (!nLocal1)
        sub_0000000140A364D0(pArg1, nArg4, nArg5, nArg6, nArg7);
    else
        sub_0000000140A364D0(pArg1, nArg2, nArg3, nArg6, nArg7);
    return nLocal1;
}
