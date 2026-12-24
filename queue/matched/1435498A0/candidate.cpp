struct D2LogLockStrc;

void sub_00000001435498E0(void* pObject);   // 0x00000001435498E0
void sub_00000001437AC700_DeleteLock(D2LogLockStrc* pLock);   // 0x00000001437AC700
void sub_000000014354A3C0(void* pMember);   // 0x000000014354A3C0

// 0x00000001435498A0
void sub_00000001435498A0(char* pObject)
{
    sub_00000001435498E0(pObject);
    sub_00000001437AC700_DeleteLock((D2LogLockStrc*)(pObject + 8));
    sub_000000014354A3C0(pObject + 0x18);
}
