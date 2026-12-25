// The code of 0x0000000144FC14A0 with other addresses and constants; the names are placeholders.
extern char g_00000001494A15D8[];   // 0x00000001494A15D8
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001457BB900(void*);   // 0x00000001457BB900
void* sub_00000001457BB860(void*);   // 0x00000001457BB860
void* sub_00000001457B8560(void*, void*, void*);   // 0x00000001457B8560

struct Object_1457B8670
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x48];                     // 0x10
};

// 0x00000001457B8670
void* sub_00000001457B8670(Object_1457B8670* pThis, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001494A15D8;
    void* pObject = sub_0000000140335550((void*)0x48, pThis->aObject);
    void* pSecond = sub_00000001457BB900(pArg3);
    void* pFirst = sub_00000001457BB860(pArg2);
    sub_00000001457B8560(pObject, pFirst, pSecond);
    return pThis;
}
