struct D2LogLockStrc;

void sub_0000000143D157E0(void* pMember);   // 0x0000000143D157E0
void sub_0000000143D055B0_DeleteLock(D2LogLockStrc* pLock);   // 0x0000000143D055B0

// 0x0000000143CA17D0
void sub_0000000143CA17D0(char* pSystem)
{
    sub_0000000143D157E0(pSystem + 0x50D088);
    sub_0000000143D055B0_DeleteLock((D2LogLockStrc*)(pSystem + 0x50D230));
}
