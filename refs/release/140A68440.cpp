// Starting point from Iblis-2R, Release 0x140246230 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc
{
    int nKind;                      // 0x00
};

struct Owner_140246230
{
    unsigned char aUnknown00[0x70];
    D2UnitStrc* pLink;          // 0x70
    unsigned char aUnknown78[0x47];
    unsigned char nLimit;           // 0xBF
};

int sub_00000001409A2640(D2UnitStrc* pLink);   // 0x00000001409A2640
int sub_000000014023C470(D2UnitStrc* pUnit1, D2UnitStrc* pUnit2, int nCollisionMask);

// Returns whether the link may be added: within the owner's limit, and not refused when both ends are of the paired kinds.
// 0x0000000140A68440
int sub_0000000140A68440(Owner_140246230* pOwner, D2UnitStrc* pLink)
{
    if ((unsigned int)sub_00000001409A2640(pOwner->pLink) > pOwner->nLimit)
        return 0;
    if (pLink && pLink->nKind == 0 && pOwner->pLink && pOwner->pLink->nKind == 2
        && sub_000000014023C470(pLink, pOwner->pLink, 0x804))
        return 0;
    return 1;
}
