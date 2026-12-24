// Destructor: resets the vtable 0x141E6DD10, destroys the members at +0x158 (0x1411004E0) and +0x78 (0x141117FD0),
// then runs the base destructor 0x141138850. Written from the disassembly.

struct sub_000000014347B750_Object
{
    const void* pVtable;                             // +0x00
    char _unk0x08[0x70];
    unsigned char aMember78[0xE0];                   // +0x78
    unsigned char aMember158[0x8];                   // +0x158
};

extern const void* const g_00000001481EFFF8;   // 0x00000001481EFFF8
void sub_00000001433DA3A0(void* pMember);   // 0x00000001433DA3A0
void sub_0000000143421FE0(void* pMember);   // 0x0000000143421FE0
void sub_0000000143476A00(sub_000000014347B750_Object* pObject);   // 0x0000000143476A00

// 0x000000014347B750
void sub_000000014347B750(sub_000000014347B750_Object* pObject)
{
    pObject->pVtable = &g_00000001481EFFF8;
    sub_00000001433DA3A0(pObject->aMember158);
    sub_0000000143421FE0(pObject->aMember78);
    sub_0000000143476A00(pObject);
}
