// The code of 0x0000000141633140 with other addresses and constants; the names are placeholders.
extern char g_00000001489C1AD8[];   // 0x00000001489C1AD8
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void** sub_0000000143F30550(void*);   // 0x0000000143F30550
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143F2EBB0(void*, void*);   // 0x0000000143F2EBB0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_143F2FAD0
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x48];                    // 0x10
};

// 0x0000000143F2FAD0
void* sub_0000000143F2FAD0(Object_143F2FAD0* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001489C1AD8;
    void* pObject = sub_0000000140335550((void*)0x48, pThis->aObject);
    void* pFrom = *sub_0000000143F30550(pArg2);
    sub_0000000143F2EBB0(pObject, pFrom);
    return pThis;
}
