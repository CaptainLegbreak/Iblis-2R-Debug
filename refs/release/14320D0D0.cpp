// Starting point from Iblis-2R, Release 0x1409A1340 (another build of the same source): right about what the function does, not about Debug's exact form.
// Sets the 32-bit value at +0x78 to 0x28 and returns 0.

struct sub_000000014320D0D0_Object
{
    char unk0x00[0x78];
    int nValue;                     // +0x78
};

// 0x000000014320D0D0
int sub_000000014320D0D0(sub_000000014320D0D0_Object* pObject)
{
    pObject->nValue = 0x28;
    return 0;
}
