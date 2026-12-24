// Copy constructor: copies the base (0x141148B10), sets the vtable 0x141E6E530 and copies the pointer at +0x18.
// Written from the disassembly.

struct sub_0000000143498580_Object
{
    const void* pVtable;                             // +0x00
    char _unk0x08[0x10];
    void* p18;                                       // +0x18
};

extern const void* const g_00000001481F3048;   // 0x00000001481F3048
void sub_00000001434B5B80(sub_0000000143498580_Object* pObject, const sub_0000000143498580_Object* pOther);   // 0x00000001434B5B80

// 0x0000000143498580
sub_0000000143498580_Object* sub_0000000143498580(sub_0000000143498580_Object* pObject, const sub_0000000143498580_Object* pOther)
{
    sub_00000001434B5B80(pObject, pOther);
    pObject->pVtable = &g_00000001481F3048;
    pObject->p18 = pOther->p18;
    return pObject;
}
