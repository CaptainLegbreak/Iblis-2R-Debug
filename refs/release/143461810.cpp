// Starting point from Iblis-2R, Release 0x140A79840 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2Inner140A79840Strc
{
    char pad0x00[0x14];
    int n14;                            // 0x14
};

struct D2Object140A79840Strc
{
    char pad0x00[0x168];
    D2Inner140A79840Strc** ppInner;     // 0x168
};

// 0x0000000143461810
int sub_0000000143461810(D2Object140A79840Strc* pObject)
{
    if (pObject->ppInner)
    {
        return (*pObject->ppInner)->n14;
    }
    return 0;
}
