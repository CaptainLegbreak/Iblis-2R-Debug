// Starting point from Iblis-2R, Release 0x1400E3F40 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unk1400E3F40Value
{
    char aData[8];                          // 0x00
    short n08;                              // 0x08
};

void sub_00000001400DC3E0(Unk1400E3F40Value tValue);

// 0x00000001404F9900
void sub_00000001404F9900(const Unk1400E3F40Value* pValue)
{
    sub_00000001400DC3E0(*pValue);
}
