// Starting point from Iblis-2R, Release 0x140B2C580 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef void* (*sub_00000001436C8B40_Alloc)(unsigned long long nCount, unsigned long long nSize);
extern sub_00000001436C8B40_Alloc g_00000001418A92D8;

struct sub_00000001436C8B40_Object
{
    char unk0x00[0x1B8];    // +0x00
    void* pState;           // +0x1B8
};

// 0x00000001436C8B40
int sub_00000001436C8B40(sub_00000001436C8B40_Object* pObject)
{
    void* pState = g_00000001418A92D8(1, 0x18);
    pObject->pState = pState;
    return pState == nullptr ? 0x1B : 0;
}
