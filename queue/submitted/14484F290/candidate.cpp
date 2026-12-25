// The code of 0x00000001409C2C10 with other addresses and constants; the names are placeholders.
struct Object_14484F290
{
    void* p00;                              // 0x00
    char a08[0x68];                         // 0x08
    char a70[0x8];                          // 0x70
};
void* sub_0000000144853190(void*, void*);   // 0x0000000144853190
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143C98880(void*, void*);   // 0x0000000143C98880

// 0x000000014484F290
void* sub_000000014484F290(Object_14484F290* pThis, Object_14484F290* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_0000000144853190(pFirst, pOther->a08);
    void* pSecond = pThis->a70;
    sub_0000000143C98880(pSecond, pOther->a70);
    return pThis;
}
