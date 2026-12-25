// The code of 0x0000000141633140 with other addresses and constants; the names are placeholders.
extern char g_00000001489B37C8[];   // 0x00000001489B37C8
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void** sub_0000000143EE1E00(void*);   // 0x0000000143EE1E00
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143EDED40(void*, void*);   // 0x0000000143EDED40
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_143EE0230
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x30];                    // 0x10
};

// 0x0000000143EE0230
void* sub_0000000143EE0230(Object_143EE0230* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001489B37C8;
    void* pObject = sub_0000000140335550((void*)0x30, pThis->aObject);
    void* pFrom = *sub_0000000143EE1E00(pArg2);
    sub_0000000143EDED40(pObject, pFrom);
    return pThis;
}
