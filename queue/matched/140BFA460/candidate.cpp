struct State_140363700
{
    unsigned int nFlags;     // 0x00
    char pad4[0x64 - 4];
    int nMarked;             // 0x64
};

void* Weapon(void* pObject);   // 0x00000001409FD420
struct Unit;
bool sub_0000000140AF4FB0(Unit* pUnit, Unit* pItem);   // 0x0000000140AF4FB0
void sub_0000000140BF6B00(void* pContext, void* pObject, bool bMatched);   // 0x0000000140BF6B00

// Sets flag 0x10000 on the state, checks the object against its owner (marking the state when it matches), then
// carries on with the result.
// 0x0000000140BFA460
void sub_0000000140BFA460(void* pContext, void* pObject, State_140363700* pState)
{
    bool bMatched = false;
    void* pOwner = Weapon(pObject);
    pState->nFlags |= 0x10000;
    if (sub_0000000140AF4FB0((Unit*)pObject, (Unit*)pOwner))
    {
        pState->nMarked = 1;
        bMatched = true;
    }
    sub_0000000140BF6B00(pContext, pObject, bMatched);
}
