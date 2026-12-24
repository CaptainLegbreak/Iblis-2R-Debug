// Starting point from Iblis-2R, Release 0x140CD4850 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Obj_140CD4850 { char pad[0xD8]; void* pA; void* pB; void* pC; };

// 0x0000000144032E10
bool sub_0000000144032E10(Obj_140CD4850* pObj, void* pA, void* pB, void* pC)
{
    if (!pA || !pB || !pC)
        return false;
    pObj->pA = pA;
    pObj->pB = pB;
    pObj->pC = pC;
    return true;
}
