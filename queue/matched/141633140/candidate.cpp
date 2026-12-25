// A shared object with its counter in front, made from one argument (std::make_shared); the names are placeholders.
extern char g_0000000145FB3DE8[];   // 0x0000000145FB3DE8
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void** sub_0000000141633340(void*);   // 0x0000000141633340
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141632CC0(void*, void*);   // 0x0000000141632CC0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_141633140
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x2D0];                    // 0x10
};

// 0x0000000141633140
void* sub_0000000141633140(Object_141633140* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_0000000145FB3DE8;
    void* pObject = sub_0000000140335550((void*)0x2D0, pThis->aObject);
    void* pFrom = *sub_0000000141633340(pArg2);
    sub_0000000141632CC0(pObject, pFrom);
    return pThis;
}
