// A shared object with its counter in front, made from two arguments (std::make_shared); the names are placeholders.
extern char g_00000001493833D8[];   // 0x00000001493833D8
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000144FF1D30(void*);   // 0x0000000144FF1D30
void* sub_0000000145180930(void*, void*, void*);   // 0x0000000145180930

struct Object_144FC14A0
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0xE8];                     // 0x10
};

// 0x0000000144FC14A0
void* sub_0000000144FC14A0(Object_144FC14A0* pThis, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001493833D8;
    void* pObject = sub_0000000140335550((void*)0xE8, pThis->aObject);
    void* pSecond = sub_00000001403BE2C0(pArg3);
    void* pFirst = sub_0000000144FF1D30(pArg2);
    sub_0000000145180930(pObject, pFirst, pSecond);
    return pThis;
}
