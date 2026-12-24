// Starting point from Iblis-2R, Release 0x1409F7CF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// A pointer into a buffer: the base passed in plus the 32-bit offset the object keeps at +0x30.

struct sub_00000001456E2660_Object
{
    char unk0x00[0x30];
    int nOffset;                    // +0x30
};

// 0x00000001456E2660
char* sub_00000001456E2660(sub_00000001456E2660_Object* pObject, char* pBase)
{
    return pBase + pObject->nOffset;
}
