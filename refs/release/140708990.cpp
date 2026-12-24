// Starting point from Iblis-2R, Release 0x140181A80 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_0000000140180D60(void* pObject);
void* Weapon(void* pObject);   // 0x00000001409FD420

// 0x0000000140708990
int sub_0000000140708990(void* pObject)
{
    if (sub_0000000140180D60(pObject) && Weapon(pObject))
    {
        return 1;
    }

    return 0;
}
