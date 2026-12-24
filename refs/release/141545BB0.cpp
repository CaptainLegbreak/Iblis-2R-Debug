// Starting point from Iblis-2R, Release 0x1405D5060 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2GlobalStateStrc
{
    char pad0x0000[0x129090];
    unsigned char nDifficultyMode;          // 0x1290A0
};

D2GlobalStateStrc* sub_0000000142B78350();   // 0x0000000142B78350

struct Object_1405D5060
{
    char aUnk000[0x318];
    char nRequired;                         // 0x318
    char aUnk319[0x31C - 0x319];
    int nLocked;                            // 0x31C
};

inline char GetLevel()
{
    switch (sub_0000000142B78350()->nDifficultyMode)
    {
    case 1:
        return 0;
    case 2:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    default:
        return 0;
    }
}

// 0x0000000141545BB0
bool sub_0000000141545BB0(Object_1405D5060* pThis)
{
    if (pThis->nLocked != 0)
    {
        return false;
    }
    if (GetLevel() < pThis->nRequired)
    {
        return false;
    }
    return true;
}
