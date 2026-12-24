// Starting point from Iblis-2R, Release 0x1412A2180 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Settings_1412A2180
{
    char unk0x00[0x178];
    int nAlternate;                         // 0x178
    int nDefault;                           // 0x17C
};

struct Owner_1412A2180
{
    void* pVtbl;                            // 0x00
    Settings_1412A2180* pSettings;          // 0x08
};

struct Value_1412A2180
{
    int nValue;                             // 0x00
    int nExtra;                             // 0x04
};

void sub_000000014503AEF0(void* pTarget, Value_1412A2180* pValue);   // 0x000000014503AEF0

// 0x00000001450E9C40
void sub_00000001450E9C40(Owner_1412A2180* pOwner, void* pTarget, Value_1412A2180 value, const bool* pAlternate)
{
    Settings_1412A2180* pSettings = pOwner->pSettings;
    value.nValue = pSettings->nDefault;
    if (*pAlternate)
        value.nValue = pSettings->nAlternate;
    sub_000000014503AEF0(pTarget, &value);
}
