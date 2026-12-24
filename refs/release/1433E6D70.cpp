// Starting point from Iblis-2R, Release 0x140A4F550 (another build of the same source): right about what the function does, not about Debug's exact form.
// When the referenced count is not positive, copies the pointers at +0x118 and +0x120 to the two outputs.

struct sub_00000001433E6D70_Object
{
    char unk0x000[0x118];
    void* pFirst;                   // +0x118
    void* pSecond;                  // +0x120
};

// 0x00000001433E6D70
void sub_00000001433E6D70(const sub_00000001433E6D70_Object* pObject, void** ppFirst, void** ppSecond, const int* pnCount)
{
    if (*pnCount <= 0)
    {
        *ppFirst = pObject->pFirst;
        *ppSecond = pObject->pSecond;
    }
}
