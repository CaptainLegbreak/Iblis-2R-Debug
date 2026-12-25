// The code of 0x00000001409C2C10 with other addresses and constants; the names are placeholders.
struct Object_143D403E0
{
    void* p00;                              // 0x00
    char a08[0x118];                         // 0x08
    char a120[0x8];                          // 0x120
};
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_00000001403852F0(void*, void*);   // 0x00000001403852F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143D403E0
void* sub_0000000143D403E0(Object_143D403E0* pThis, Object_143D403E0* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_00000001403FBA60(pFirst, pOther->a08);
    void* pSecond = pThis->a120;
    sub_00000001403852F0(pSecond, pOther->a120);
    return pThis;
}
