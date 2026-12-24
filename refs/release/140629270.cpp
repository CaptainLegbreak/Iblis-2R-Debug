// Starting point from Iblis-2R, Release 0x140104A60 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;
void* sub_00000001403A81B0(unsigned char nType, int nId);   // 0x00000001403A81B0
struct Unit_140067500;
Unit* sub_000000014039A770(Unit_140067500* pUnit);   // 0x000000014039A770
int sub_0000000140290A90(void* pObject, void* pData, void* pArg);

struct Object_140104A60
{
    char pad000[0x04];
    int nId;                                       // 0x004
    char pad008[0x1B5];
    unsigned char nType;                           // 0x1BD
};

// Returns 1 when the object has no record or the check reports something other than 0 or 1; else 0.
// 0x0000000140629270
int sub_0000000140629270(Object_140104A60* pObject, void* pArg)
{
    unsigned char nType;
    int nId;
    if (!pObject)
    {
        nType = 0;
        nId = -1;
    }
    else
    {
        nType = pObject->nType;
        nId = pObject->nId;
    }
    if (!sub_00000001403A81B0(nType, nId))
        return 1;
    Unit* pData = sub_000000014039A770(reinterpret_cast<Unit_140067500*>(pObject));
    switch (sub_0000000140290A90(pObject, pData, pArg))
    {
    case 0:
    case 1:
        return 0;
    default:
        return 1;
    }
}
