// Starting point from Iblis-2R, Release 0x140B20DD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Reports a unit's linked target when its flag is set: state 3 gives 0x10000, state 2 gives 1, anything else 0.
struct sub_00000001436B3820_Info
{
    char unk0x00[0x84];
    unsigned char bFlags;   // +0x84
};

struct sub_00000001436B3820_Unit
{
    char unk0x000[0x1F0];
    void* pTarget;                          // +0x1F0
    char unk0x1F8[0x84];
    int nState;                             // +0x27C
    char unk0x280[0x168];
    sub_00000001436B3820_Info* pInfo;       // +0x3E8
};

// 0x00000001436B3820
int sub_00000001436B3820(void* pThis, const sub_00000001436B3820_Unit* pUnit, void** pTarget)
{
    if (pUnit->pInfo->bFlags & 1)
    {
        if (pUnit->nState == 3)
        {
            *pTarget = pUnit->pTarget;
            return 0x10000;
        }
        if (pUnit->nState == 2)
        {
            *pTarget = pUnit->pTarget;
            return 1;
        }
    }
    return 0;
}
