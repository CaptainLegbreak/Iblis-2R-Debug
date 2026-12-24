// Starting point from Iblis-2R, Release 0x140B2B7A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Hands the object's pointer at 0x1B8 to the callback in the global pointer, clears it, and passes nResult back.
typedef void (*FreeFunc)(void* pValue);
extern FreeFunc gpfn_00000001418A86E8;   // 0x0000000149ADA078

struct Object_140B2B7A0
{
    char unk0x000[0x1B8];
    void* pValue;   // 0x1B8
};

// 0x00000001436C9E70
int sub_00000001436C9E70(Object_140B2B7A0* pObject, int nResult)
{
    gpfn_00000001418A86E8(pObject->pValue);
    pObject->pValue = 0;
    return nResult;
}
