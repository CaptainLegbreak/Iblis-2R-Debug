// Starting point from Iblis-2R, Release 0x140A75730 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Object_140A767A0
{
    char aUnknown00[0x10];
    int n10;                                // 0x10
    int* pState;                            // 0x18
    void* p20;                              // 0x20
    char aUnknown28[0x0C];
    int nSize;                              // 0x34
    void* pBlock;                           // 0x38
    void* pData;                            // 0x40
    void* p48;                              // 0x48
    char bFlag;                             // 0x50
};

void sub_0000000143440100(Object_140A767A0* pThis);   // 0x0000000143440100
void sub_0000000143427E00(void* pData);   // 0x0000000143427E00

// Resets an idle object: when nothing is pending, marks its state, drops its block, releases its data and clears
// the flag when both remain set.
// 0x000000014343DB60
Object_140A767A0* sub_000000014343DB60(Object_140A767A0* pThis)
{
    if (pThis->p20 || pThis->p48)
        return pThis;
    if (pThis->pState)
        *pThis->pState = 0x110000;
    pThis->n10 = 1;
    sub_0000000143440100(pThis);
    if (pThis->pData)
        sub_0000000143427E00(pThis->pData);
    if (pThis->pState && pThis->pData)
        pThis->bFlag = 0;
    return pThis;
}
