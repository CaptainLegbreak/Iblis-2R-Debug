// Starting point from Iblis-2R, Release 0x140A4F570 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2Object140A4F570Strc
{
    char pad0x00[0x128];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
};

// 0x00000001433E6DD0
void sub_00000001433E6DD0(D2Object140A4F570Strc* pObject, void* p1, void* p2, int* pCount)
{
    if (*pCount <= 0)
    {
        pObject->p128 = p1;
        pObject->p130 = p2;
    }
}
