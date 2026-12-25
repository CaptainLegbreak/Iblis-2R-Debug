// The code of 0x0000000141633140 with other addresses and constants; the names are placeholders.
extern char g_000000014939DFA8[];   // 0x000000014939DFA8
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void** sub_00000001451E8C80(void*);   // 0x00000001451E8C80
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001451EC6B0(void*, void*);   // 0x00000001451EC6B0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_1451E58B0
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0xD0];                    // 0x10
};

// 0x00000001451E58B0
void* sub_00000001451E58B0(Object_1451E58B0* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_000000014939DFA8;
    void* pObject = sub_0000000140335550((void*)0xD0, pThis->aObject);
    void* pFrom = *sub_00000001451E8C80(pArg2);
    sub_00000001451EC6B0(pObject, pFrom);
    return pThis;
}
