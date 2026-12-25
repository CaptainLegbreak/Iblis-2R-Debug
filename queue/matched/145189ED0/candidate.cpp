// The code of 0x0000000144FC14A0 with other addresses and constants; the names are placeholders.
extern char g_0000000149395418[];   // 0x0000000149395418
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014518DF00(void*);   // 0x000000014518DF00
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void* sub_0000000145183BD0(void*, void*, void*);   // 0x0000000145183BD0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_145189ED0
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x28];                     // 0x10
};

// 0x0000000145189ED0
void* sub_0000000145189ED0(Object_145189ED0* pThis, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_0000000149395418;
    void* pObject = sub_0000000140335550((void*)0x28, pThis->aObject);
    void* pSecond = sub_000000014518DF00(pArg3);
    void* pFirst = sub_000000014518DF20(pArg2);
    sub_0000000145183BD0(pObject, pFirst, pSecond);
    return pThis;
}
