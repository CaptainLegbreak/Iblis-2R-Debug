// Calls 0x141A73370 with sub_00000001453696D0_DeleteLock as its deleter.

struct D2LogLockStrc;

void sub_00000001453696D0_DeleteLock(D2LogLockStrc* pLock);   // 0x00000001453696D0
void* sub_0000000145367910(void* pArg1, void* pArg2, void* pArg3, void (*pfDelete)(D2LogLockStrc* pLock), void* pArg5);   // 0x0000000145367910

// 0x00000001453678C0
void* sub_00000001453678C0(void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000145367910(pArg1, pArg2, pArg3, sub_00000001453696D0_DeleteLock, nullptr);
}
