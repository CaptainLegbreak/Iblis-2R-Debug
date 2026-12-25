// A copy constructor's member by member copy; the names are placeholders.
struct Object_1409C2C10
{
    void* p00;                              // 0x00
    char a08[0xB8];                         // 0x08
    char aC0[0x8];                          // 0xC0
};
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0

// 0x00000001409C2C10
void* sub_00000001409C2C10(Object_1409C2C10* pThis, Object_1409C2C10* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_000000014052EDD0(pFirst, pOther->a08);
    void* pSecond = pThis->aC0;
    sub_000000014052F3F0(pSecond, pOther->aC0);
    return pThis;
}
