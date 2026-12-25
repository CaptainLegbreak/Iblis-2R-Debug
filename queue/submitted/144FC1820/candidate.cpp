// The code of 0x0000000144FC14A0 with other addresses and constants; the names are placeholders.
extern char g_0000000149383338[];   // 0x0000000149383338
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144FF1D00(void*);   // 0x0000000144FF1D00
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_000000014513DFF0(void*, void*, void*);   // 0x000000014513DFF0

struct Object_144FC1820
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0xD0];                     // 0x10
};

// 0x0000000144FC1820
void* sub_0000000144FC1820(Object_144FC1820* pThis, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_0000000149383338;
    void* pObject = sub_0000000140335550((void*)0xD0, pThis->aObject);
    void* pSecond = sub_0000000144FF1D00(pArg3);
    void* pFirst = sub_0000000144FF1D60(pArg2);
    sub_000000014513DFF0(pObject, pFirst, pSecond);
    return pThis;
}
