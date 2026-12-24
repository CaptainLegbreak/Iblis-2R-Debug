// Starting point from Iblis-2R, Release 0x1404A2A70 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Object_1404A2A70
{
    char _pad00[0x14];
    int nMode;                      // 0x14
    void* pFirst;                   // 0x18
    void* pSecond;                  // 0x20
    char _pad28[0x50 - 0x28];
    void* pPending;                 // 0x50
    char _pad58[0x2F0 - 0x58];
    bool bBusy;                     // 0x2F0
};

// 0x0000000140FC5DF0
bool sub_0000000140FC5DF0(Object_1404A2A70* pObject)
{
    int nMode = pObject->nMode;
    if (nMode == 1)
    {
        return false;
    }
    if (nMode == 3)
    {
        if (pObject->pFirst)
        {
            return false;
        }
    }
    else if (nMode == 2)
    {
        if (pObject->pSecond)
        {
            return false;
        }
    }

    if (pObject->bBusy)
    {
        return false;
    }
    if (pObject->pPending)
    {
        return false;
    }
    return true;
}
