// The code of 0x00000001409C2C10 with other addresses and constants; the names are placeholders.
struct Object_1448FC240
{
    void* p00;                              // 0x00
    char a08[0x40];                         // 0x08
    char a48[0x8];                          // 0x48
};
void* sub_0000000144C145B0(void*, void*);   // 0x0000000144C145B0
void* sub_0000000144905620(void*, void*);   // 0x0000000144905620

// 0x00000001448FC240
void* sub_00000001448FC240(Object_1448FC240* pThis, Object_1448FC240* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_0000000144C145B0(pFirst, pOther->a08);
    void* pSecond = pThis->a48;
    sub_0000000144905620(pSecond, pOther->a48);
    return pThis;
}
