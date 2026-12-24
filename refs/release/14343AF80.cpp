// Starting point from Iblis-2R, Release 0x140A74300 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2Child140AEE090Strc
{
    void* p0;                           // 0x00
    int n8;                             // 0x08
};

struct D2Object140A74300Strc
{
    char pad0x00[0x10];
    int n10;                            // 0x10
    char pad0x14[0x40 - 0x14];
    D2Child140AEE090Strc* pChild;       // 0x40
};

// 0x000000014343AF80
bool sub_000000014343AF80(D2Object140A74300Strc* pObject)
{
    return pObject->n10 == 1 && pObject->pChild->n8 == 0;
}
