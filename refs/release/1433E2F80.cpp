// Starting point from Iblis-2R, Release 0x140A4D050 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001433E2F80_VTable
{
    void* pSlots[30];
    __int64 (*pfnCall)(void* pThis, void* pFirst, void* pSecond, __int64 nCount, void* pFourth);
};
struct sub_00000001433E2F80_Object { sub_00000001433E2F80_VTable* pVTable; };

// 0x00000001433E2F80
__int64 sub_00000001433E2F80(sub_00000001433E2F80_Object* pObject, void* pFirst, void* pSecond, void* pFourth)
{
    return pObject->pVTable->pfnCall(pObject, pFirst, pSecond, -1, pFourth);
}
