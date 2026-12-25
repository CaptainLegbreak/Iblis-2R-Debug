// The code of 0x00000001409C2C10 with other addresses and constants; the names are placeholders.
struct Object_144A0A2E0
{
    void* p00;                              // 0x00
    char a08[0x38];                         // 0x08
    char a40[0x8];                          // 0x40
};
void* sub_0000000144C862E0(void*, void*);   // 0x0000000144C862E0
void sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280

// 0x0000000144A0A2E0
void* sub_0000000144A0A2E0(Object_144A0A2E0* pThis, Object_144A0A2E0* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_0000000144C862E0(pFirst, pOther->a08);
    void* pSecond = pThis->a40;
    sub_0000000140C8B280(pSecond, pOther->a40);
    return pThis;
}
