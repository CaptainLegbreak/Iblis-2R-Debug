// Starting point from Iblis-2R, Release 0x1401BA860 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;
struct Unit_140067500;
Unit* sub_000000014039A770(Unit_140067500* pUnit);   // 0x000000014039A770
void sub_0000000140A65970(Unit* unit,Unit* other);   // 0x0000000140A65970

// 0x00000001408AA310
int sub_00000001408AA310(void* pObject)
{
    void* pFound = ((void*)sub_000000014039A770((Unit_140067500*)pObject));
    if (!pFound)
    {
        return 0;
    }

    sub_0000000140A65970((Unit*)pObject, (Unit*)pFound);
    return 1;
}
