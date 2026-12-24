// Starting point from Iblis-2R, Release 0x1406437B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Owner_67FF80;
void sub_00000001406105E0(Owner_67FF80* owner);

// 0x0000000141684C00
void sub_0000000141684C00(char* pThis)
{
    void* pObject = *(void**)(pThis + 0x598);
    if (pObject)
        sub_00000001406105E0((Owner_67FF80*)pObject);
}
