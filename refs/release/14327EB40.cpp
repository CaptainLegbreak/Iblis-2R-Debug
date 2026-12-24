// Starting point from Iblis-2R, Release 0x1409A2B20 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Object_1409A2B20
{
    void** pVtbl;
};

typedef void* (*Fn_1409A2B20)(Object_1409A2B20* pObject, void* pFirst, int nFlag, void** pA, void** pB, void** pC, void** pD);

// 0x000000014327EB40
void* sub_000000014327EB40(Object_1409A2B20* pObject, void* pFirst, void* pA, void* pB, void* pC, void* pD)
{
    return ((Fn_1409A2B20)pObject->pVtbl[0xE8 / 8])(pObject, pFirst, 1, &pA, &pB, &pC, &pD);
}
