// The code of 0x0000000141633140 with other addresses and constants; the names are placeholders.
extern char g_00000001489BECF8[];   // 0x00000001489BECF8
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void** sub_0000000143F1AFE0(void*);   // 0x0000000143F1AFE0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143F187C0(void*, void*);   // 0x0000000143F187C0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_143F198D0
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x18];                    // 0x10
};

// 0x0000000143F198D0
void* sub_0000000143F198D0(Object_143F198D0* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001489BECF8;
    void* pObject = sub_0000000140335550((void*)0x18, pThis->aObject);
    void* pFrom = *sub_0000000143F1AFE0(pArg2);
    sub_0000000143F187C0(pObject, pFrom);
    return pThis;
}
