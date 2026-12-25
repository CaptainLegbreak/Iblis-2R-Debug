// The code of 0x0000000141633140 with other addresses and constants; the names are placeholders.
extern char g_00000001494973F0[];   // 0x00000001494973F0
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void** sub_00000001436FB270(void*);   // 0x00000001436FB270
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001457AB6A0(void*, void*);   // 0x00000001457AB6A0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_1457816A0
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x3D8];                    // 0x10
};

// 0x00000001457816A0
void* sub_00000001457816A0(Object_1457816A0* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001494973F0;
    void* pObject = sub_0000000140335550((void*)0x3D8, pThis->aObject);
    void* pFrom = *sub_00000001436FB270(pArg2);
    sub_00000001457AB6A0(pObject, pFrom);
    return pThis;
}
