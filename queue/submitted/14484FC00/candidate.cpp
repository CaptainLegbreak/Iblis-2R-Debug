// The code of 0x00000001409C2C10 with other addresses and constants; the names are placeholders.
struct Object_14484FC00
{
    void* p00;                              // 0x00
    char a08[0x18];                         // 0x08
    char a20[0x8];                          // 0x20
};
void* sub_0000000144852FA0(void*, void*);   // 0x0000000144852FA0
void sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280

// 0x000000014484FC00
void* sub_000000014484FC00(Object_14484FC00* pThis, Object_14484FC00* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_0000000144852FA0(pFirst, pOther->a08);
    void* pSecond = pThis->a20;
    sub_0000000140C8B280(pSecond, pOther->a20);
    return pThis;
}
