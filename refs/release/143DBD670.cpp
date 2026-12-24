// Starting point from Iblis-2R, Release 0x140BDC080 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" char _InterlockedExchange8(volatile char* pTarget, char nValue);
#pragma intrinsic(_InterlockedExchange8)

void sub_0000000143D1E750(void* pObject);   // 0x0000000143D1E750

struct sub_0000000143DBD670_Holder
{
    char* pObject;              // +0x00
    char unk0x08[0x340];        // +0x08
    volatile char bDone;        // +0x348
};

// 0x0000000143DBD670
void sub_0000000143DBD670(sub_0000000143DBD670_Holder* pHolder)
{
    if (pHolder->pObject)
    {
        sub_0000000143D1E750(pHolder->pObject + 0xF0);
        _InterlockedExchange8(&pHolder->bDone, 1);
    }
}
