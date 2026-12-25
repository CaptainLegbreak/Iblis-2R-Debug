// The code of 0x0000000144FC14A0 with other addresses and constants; the names are placeholders.
extern char g_00000001493C8D90[];   // 0x00000001493C8D90
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145302B60(void*);   // 0x0000000145302B60
void* sub_0000000145302B80(void*);   // 0x0000000145302B80
void* sub_00000001453041B0(void*, void*, void*);   // 0x00000001453041B0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_1452FEB10
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0xF8];                     // 0x10
};

// 0x00000001452FEB10
void* sub_00000001452FEB10(Object_1452FEB10* pThis, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001493C8D90;
    void* pObject = sub_0000000140335550((void*)0xF8, pThis->aObject);
    void* pSecond = sub_0000000145302B60(pArg3);
    void* pFirst = sub_0000000145302B80(pArg2);
    sub_00000001453041B0(pObject, pFirst, pSecond);
    return pThis;
}
