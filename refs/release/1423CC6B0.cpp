// Starting point from Iblis-2R, Release 0x140C05710 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Handler_C81040
{
    virtual void Slot0();
    virtual void Handle(int* pValue, void* pTarget);
};

struct Target_C81040
{
    char pad0[0x668];
    char tPart668[1];
};

struct Owner_C81040
{
    void* pVtbl;
    Target_C81040* pTarget;
    unsigned long long nHandler;   // the handler itself, or a pointer to it tagged with bit 0
};

inline Handler_C81040* GetHandler(unsigned long long* pSlot)
{
    if (*(unsigned char*)pSlot & 1)
        return (Handler_C81040*)(*pSlot & ~1ull);
    return (Handler_C81040*)pSlot;
}

// 0x00000001423CC6B0
void sub_00000001423CC6B0(Owner_C81040* pOwner, int* pValue)
{
    void* pTarget = pOwner->pTarget->tPart668;
    int nValue = *pValue;
    GetHandler(&pOwner->nHandler)->Handle(&nValue, pTarget);
}
