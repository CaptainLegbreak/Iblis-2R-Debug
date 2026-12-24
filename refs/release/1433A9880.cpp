// Starting point from Iblis-2R, Release 0x1409C26F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2Target1409C26F0Strc;

struct D2TargetVtbl1409C26F0Strc
{
    void* pVirtuals[0x258 / 8];
    void (*pfn258)(D2Target1409C26F0Strc* pThis, void* pArg);   // 0x258
};

struct D2Target1409C26F0Strc
{
    D2TargetVtbl1409C26F0Strc* pVtbl;   // 0x00
};

struct D2Object1409C26F0Strc
{
    char pad0x00[0x80];
    D2Target1409C26F0Strc* pTarget;     // 0x80
};

struct D2Arg1409C26F0Strc
{
    void* p0;                           // 0x00
    void* p8;                           // 0x08
};

// 0x00000001433A9880
void sub_00000001433A9880(D2Object1409C26F0Strc* pObject, D2Arg1409C26F0Strc* pArg)
{
    D2Target1409C26F0Strc* pTarget = pObject->pTarget;
    pTarget->pVtbl->pfn258(pTarget, pArg->p8);
}
