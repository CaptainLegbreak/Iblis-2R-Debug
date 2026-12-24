// Starting point from Iblis-2R, Release 0x1403DCFD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Calls sub_0000000140CB1F10 when the second argument is set and its type at +0x00 is 3.

struct sub_0000000140CB2060_Object
{
    int nType;                      // +0x00
};

void sub_0000000140CB1F10(void* pOwner, sub_0000000140CB2060_Object* pObject);   // 0x0000000140CB1F10

// 0x0000000140CB2060
void sub_0000000140CB2060(void* pOwner, sub_0000000140CB2060_Object* pObject)
{
    if (pObject && pObject->nType == 3)
    {
        sub_0000000140CB1F10(pOwner, pObject);
    }
}
