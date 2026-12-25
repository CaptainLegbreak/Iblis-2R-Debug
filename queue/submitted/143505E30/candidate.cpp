// The code of 0x000000014347B750 with other addresses and constants; the names are placeholders.
struct sub_0000000143505E30_Object
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x88];
    unsigned char aMember78[0x28];          // 0x90
    unsigned char aMember158[0x8];          // 0xB8
};

extern const void* const g_000000014820B4C8;   // 0x000000014820B4C8
void FreeBuffer(void* pMember);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void FreeBuffer(void* pMember);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_00000001434FFE80(void*);   // 0x00000001434FFE80

// 0x0000000143505E30
void sub_0000000143505E30(sub_0000000143505E30_Object* pObject)
{
    pObject->pVtable = &g_000000014820B4C8;
    FreeBuffer(pObject->aMember158);
    FreeBuffer(pObject->aMember78);
    sub_00000001434FFE80(pObject);
}
