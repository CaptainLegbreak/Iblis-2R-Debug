// The code of 0x00000001409C2C10 with other addresses and constants; the names are placeholders.
struct Object_143CD5BE0
{
    void* p00;                              // 0x00
    char a08[0x30];                         // 0x08
    char a38[0x8];                          // 0x38
};
void* sub_0000000143CD4A00(void*, void*);   // 0x0000000143CD4A00
void* sub_0000000143CD4A00(void*, void*);   // 0x0000000143CD4A00

// 0x0000000143CD5BE0
void* sub_0000000143CD5BE0(Object_143CD5BE0* pThis, Object_143CD5BE0* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_0000000143CD4A00(pFirst, pOther->a08);
    void* pSecond = pThis->a38;
    sub_0000000143CD4A00(pSecond, pOther->a38);
    return pThis;
}
