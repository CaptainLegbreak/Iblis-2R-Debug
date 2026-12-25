// The code of 0x00000001409C2C10 with other addresses and constants; the names are placeholders.
struct Object_1448A2870
{
    void* p00;                              // 0x00
    char a08[8];                         // 0x08
    char a10[0x8];                          // 0x10
};
void* sub_00000001448A3480(void*, void*);   // 0x00000001448A3480
void* sub_00000001448A7480(void*, void*);   // 0x00000001448A7480

// 0x00000001448A2870
void* sub_00000001448A2870(Object_1448A2870* pThis, Object_1448A2870* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_00000001448A3480(pFirst, pOther->a08);
    void* pSecond = pThis->a10;
    sub_00000001448A7480(pSecond, pOther->a10);
    return pThis;
}
