// Constructor: sets the vtable 0x142053FE0, constructs the members at +0x08 (0x141B20A20) and +0x30 (0x141234800),
// then runs 0x141928C60. Written from the disassembly.

struct sub_000000014480B840_Object
{
    const void* pVtable;                             // +0x00
    unsigned char aMember08[0x28];                   // +0x08
    unsigned char aMember30[0x8];                    // +0x30
};

extern const void* const g_0000000148FB3340;   // 0x0000000148FB3340
void sub_00000001405BB990(void* pMember);   // 0x00000001405BB990
void sub_0000000143C7A560(void* pMember);   // 0x0000000143C7A560
void sub_000000014480D610(sub_000000014480B840_Object* pObject);   // 0x000000014480D610

// 0x000000014480B840
sub_000000014480B840_Object* sub_000000014480B840(sub_000000014480B840_Object* pObject)
{
    pObject->pVtable = &g_0000000148FB3340;
    sub_00000001405BB990(pObject->aMember08);
    sub_0000000143C7A560(pObject->aMember30);
    sub_000000014480D610(pObject);
    return pObject;
}
