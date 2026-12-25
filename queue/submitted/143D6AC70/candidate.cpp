// The code of 0x00000001409C2C10 with other addresses and constants; the names are placeholders.
struct Object_143D6AC70
{
    void* p00;                              // 0x00
    char a08[0x28];                         // 0x08
    char a30[0x8];                          // 0x30
};
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000143C7AEB0(void*, void*);   // 0x0000000143C7AEB0

// 0x0000000143D6AC70
void* sub_0000000143D6AC70(Object_143D6AC70* pThis, Object_143D6AC70* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_0000000140335390(pFirst, pOther->a08);
    void* pSecond = pThis->a30;
    sub_0000000143C7AEB0(pSecond, pOther->a30);
    return pThis;
}
