// Starting point from Iblis-2R, Release 0x140C715E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000143F2DDE0_Info { char pad[0x30]; int nMode; };
struct Object;
void sub_000000014060C1B0(Object* pObject, unsigned char nMode);

struct sub_0000000143F2DDE0_Obj
{
    char pad0[0x168];
    sub_0000000143F2DDE0_Info** ppInfo;
    char pad170[0x3D0 - 0x170];
    Object* pFirst;
    Object* pSecond;
};

// 0x0000000143F2DDE0
void sub_0000000143F2DDE0(sub_0000000143F2DDE0_Obj* pThis)
{
    if (pThis->pFirst && pThis->pSecond && pThis->ppInfo)
    {
        int nMode = (*pThis->ppInfo)->nMode;
        sub_000000014060C1B0(pThis->pFirst, nMode == 0);
        sub_000000014060C1B0(pThis->pSecond, nMode != 0);
    }
}
