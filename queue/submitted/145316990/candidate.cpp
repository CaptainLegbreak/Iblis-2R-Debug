// The code of 0x0000000141633140 with other addresses and constants; the names are placeholders.
extern char g_00000001493CDD78[];   // 0x00000001493CDD78
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void** sub_0000000145316C30(void*);   // 0x0000000145316C30
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145317730(void*, void*);   // 0x0000000145317730
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_145316990
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x78];                    // 0x10
};

// 0x0000000145316990
void* sub_0000000145316990(Object_145316990* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001493CDD78;
    void* pObject = sub_0000000140335550((void*)0x78, pThis->aObject);
    void* pFrom = *sub_0000000145316C30(pArg2);
    sub_0000000145317730(pObject, pFrom);
    return pThis;
}
