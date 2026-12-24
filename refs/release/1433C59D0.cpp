// Starting point from Iblis-2R, Release 0x1409C19D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Target_1409C19D0
{
    void** pVtbl;
};

typedef void (*Fn_1409C19D0)(Target_1409C19D0* pTarget, int nValue, void* pData);

struct Source_1409C19D0
{
    char pad0[0x20];
    void* pData;   // 0x20
};

struct Owner_1409C19D0
{
    char pad0[0x30];
    Target_1409C19D0* pTarget;   // 0x30
    char pad38[0x40 - 0x38];
    void* pPending;              // 0x40
};

void sub_000000014339A0A0(void* pLink);   // 0x000000014339A0A0

// 0x00000001433C59D0
void sub_00000001433C59D0(Owner_1409C19D0* pOwner, int nValue, Source_1409C19D0* pSource)
{
    if (pOwner->pPending)
        sub_000000014339A0A0(pOwner);
    Target_1409C19D0* pTarget = pOwner->pTarget;
    ((Fn_1409C19D0)pTarget->pVtbl[0x100 / 8])(pTarget, nValue, pSource->pData);
}
