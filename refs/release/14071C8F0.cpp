// Starting point from Iblis-2R, Release 0x14017D880 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Obj_14017D880 { char pad[0x124]; unsigned int dwFlags; };

// 0x000000014071C8F0
int sub_000000014071C8F0(Obj_14017D880* pThis)
{
    if (pThis)
        pThis->dwFlags |= 0xE;
    return 1;
}
