// Starting point from Iblis-2R, Release 0x1409C2C20 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001433AECD0_Target;
struct sub_00000001433AECD0_Vtbl
{
    void* aSlots[52];
    void (*pfnSetOdd)(sub_00000001433AECD0_Target* pThis, void* pData, int nCount, int nIndex);
    void (*pfnSetEven)(sub_00000001433AECD0_Target* pThis, void* pData, int nCount, int nIndex);
};
struct sub_00000001433AECD0_Target { sub_00000001433AECD0_Vtbl* pVtbl; };
struct sub_00000001433AECD0_Desc { int n0; unsigned char nKind; char pad[3]; int nCount; char pad2[4]; void* pData; };
struct sub_00000001433AECD0_Owner { char pad[0x30]; sub_00000001433AECD0_Target* pTarget; };

// 0x00000001433AECD0
void sub_00000001433AECD0(sub_00000001433AECD0_Owner* pThis, sub_00000001433AECD0_Desc* pDesc, int nIndex)
{
    sub_00000001433AECD0_Target* pTarget = pThis->pTarget;
    if (pDesc->nKind == 1)
        pTarget->pVtbl->pfnSetEven(pTarget, pDesc->pData, pDesc->nCount, nIndex * 2);
    else
        pTarget->pVtbl->pfnSetOdd(pTarget, pDesc->pData, pDesc->nCount, nIndex * 2 + 1);
}
