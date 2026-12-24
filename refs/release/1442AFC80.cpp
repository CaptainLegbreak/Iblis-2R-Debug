// Starting point from Iblis-2R, Release 0x140DB2A40 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Desc_140DB2A40 { unsigned int nSize; unsigned int a, b, c; };
struct Obj_140DB2A40 { char pad[0xE4]; Desc_140DB2A40 desc; };

// 0x00000001442AFC80
int sub_00000001442AFC80(Obj_140DB2A40* pThis, Desc_140DB2A40* pOut)
{
    *pOut = pThis->desc;
    pOut->nSize = 0x10;
    return 0;
}
