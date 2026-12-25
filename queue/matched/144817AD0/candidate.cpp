// The code of 0x00000001409C2C10 with other addresses and constants; the names are placeholders.
struct Object_144817AD0
{
    void* p00;                              // 0x00
    char a08[0x20];                         // 0x08
    char a28[0x8];                          // 0x28
};
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0
void sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280

// 0x0000000144817AD0
void* sub_0000000144817AD0(Object_144817AD0* pThis, Object_144817AD0* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_0000000144B4B1C0(pFirst, pOther->a08);
    void* pSecond = pThis->a28;
    sub_0000000140C8B280(pSecond, pOther->a28);
    return pThis;
}
