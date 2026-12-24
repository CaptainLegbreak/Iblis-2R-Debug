// Starting point from Iblis-2R, Release 0x1400E1E00 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Key_1400E1E00
{
    char aName[0x20];                       // 0x00
    unsigned short nId;                     // 0x20
};

void sub_00000001405F82F0(Key_1400E1E00* pKey);   // 0x00000001405F82F0

// 0x00000001404F7CA0
void sub_00000001404F7CA0(const Key_1400E1E00* pKey)
{
    Key_1400E1E00 tKey = *pKey;
    sub_00000001405F82F0(&tKey);
}
