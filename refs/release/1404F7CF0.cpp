// Starting point from Iblis-2R, Release 0x1400E1E50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Key_1400E1E50
{
    char aName[0x20];                       // 0x00
    unsigned long long nId;                 // 0x20
};

void sub_0000000140117500(Key_1400E1E50* pKey);

// 0x00000001404F7CF0
void sub_00000001404F7CF0(const Key_1400E1E50* pKey)
{
    Key_1400E1E50 tKey = *pKey;
    sub_0000000140117500(&tKey);
}
