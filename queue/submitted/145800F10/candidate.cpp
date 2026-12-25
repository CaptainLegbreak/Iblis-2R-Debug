// The code of 0x0000000141633140 with other addresses and constants; the names are placeholders.
extern char g_00000001494A0370[];   // 0x00000001494A0370
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void** sub_00000001458019D0(void*);   // 0x00000001458019D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145800FA0(void*, void*);   // 0x0000000145800FA0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_145800F10
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x28];                    // 0x10
};

// 0x0000000145800F10
void* sub_0000000145800F10(Object_145800F10* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001494A0370;
    void* pObject = sub_0000000140335550((void*)0x28, pThis->aObject);
    void* pFrom = *sub_00000001458019D0(pArg2);
    sub_0000000145800FA0(pObject, pFrom);
    return pThis;
}
