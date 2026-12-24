// Starting point from Iblis-2R, Release 0x140181A30 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_0000000140180D60(void* pObject);
int IsA(void* pObject, int nType);   // 0x0000000140A411A0
void* Weapon(void* pObject);   // 0x00000001409FD420
struct Unit;
int sub_00000001409D4660(Unit* unit);   // 0x00000001409D4660

// 0x0000000140708900
int sub_0000000140708900(void* pObject)
{
    if (sub_00000001409D4660((Unit*)pObject))
    {
        if (!sub_0000000140180D60(pObject))
            return 0;
        return 1;
    }

    void* pOwner = Weapon(pObject);
    if (pOwner && IsA(pOwner, 0x26))
        return 0;
    return 1;
}
