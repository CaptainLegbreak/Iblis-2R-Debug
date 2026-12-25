// The code of 0x0000000144FC14A0 with other addresses and constants; the names are placeholders.
extern char g_0000000149499888[];   // 0x0000000149499888
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145793E40(void*);   // 0x0000000145793E40
void* sub_0000000145793E70(void*);   // 0x0000000145793E70
void* sub_0000000145790F50(void*, void*, void*);   // 0x0000000145790F50
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_145793900
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0xB0];                     // 0x10
};

// 0x0000000145793900
void* sub_0000000145793900(Object_145793900* pThis, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_0000000149499888;
    void* pObject = sub_0000000140335550((void*)0xB0, pThis->aObject);
    void* pSecond = sub_0000000145793E40(pArg3);
    void* pFirst = sub_0000000145793E70(pArg2);
    sub_0000000145790F50(pObject, pFirst, pSecond);
    return pThis;
}
