// Starting point from Iblis-2R, Release 0x140A4F530 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2Object140A4F530Strc
{
    char pad0x00[0x118];
    void* p118;                         // 0x118
    void* p120;                         // 0x120
};

// 0x00000001433E6D10
void sub_00000001433E6D10(D2Object140A4F530Strc* pObject, void* p1, void* p2, int* pCount)
{
    if (*pCount <= 0)
    {
        pObject->p118 = p1;
        pObject->p120 = p2;
    }
}
