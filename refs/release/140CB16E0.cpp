// Starting point from Iblis-2R, Release 0x1403DC670 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2Object1403DC670Strc
{
    char pad0x00[0x0C];
    int nType;                          // 0x0C
};

void sub_0000000140CB1470(void* p1, D2Object1403DC670Strc* pObject, void* p3, int nCount);   // 0x0000000140CB1470

// 0x0000000140CB16E0
void sub_0000000140CB16E0(void* p1, D2Object1403DC670Strc* pObject, void* p3, int nCount)
{
    if (nCount && (!pObject || pObject->nType != 3))
    {
        sub_0000000140CB1470(p1, pObject, p3, nCount);
    }
}
