// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;

int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0

// 0x0000000140A38150
int sub_0000000140A38150(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    COLLISION_ResetMaskWithPattern((ROOM*)pArg1, nArg2, nArg3, nArg6, nArg7);
    int nLocal1 = sub_0000000140A35850(pArg1, nArg4, nArg5, nArg6, nArg8);
    sub_0000000140A364D0(pArg1, nArg2, nArg3, nArg6, nArg7);
    return nLocal1;
}
