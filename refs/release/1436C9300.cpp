// Starting point from Iblis-2R, Release 0x140B2A130 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef void* (*sub_00000001436C8B40_Alloc)(unsigned long long nCount, unsigned long long nSize);
extern sub_00000001436C8B40_Alloc g_00000001418A92D8;

struct sub_00000001436C9300_Object { char pad0[0x1B8]; void* pData; };

int sub_0000000140B2B870(sub_00000001436C9300_Object* pObject, void* pArg);

// 0x00000001436C9300
int sub_00000001436C9300(sub_00000001436C9300_Object* pObject, void* pArg)
{
    pObject->pData = g_00000001418A92D8(1, 0x18);
    if (!pObject->pData)
        return 0x1B;
    return sub_0000000140B2B870(pObject, pArg);
}
