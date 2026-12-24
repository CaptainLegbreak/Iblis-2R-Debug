struct sub_00000001421ACC60_Object
{
    const void* pVTable;                             // +0x00
    char tMember[0x8];                               // +0x08
};

void sub_00000001421ACBB0(void* pMember);   // 0x00000001421ACBB0
extern const void* const g_0000000146C04878;   // 0x0000000146C04878

// Constructor written as a plain function: the vtable store, then the member at +0x08 is constructed.
// 0x00000001421ACC60
sub_00000001421ACC60_Object* sub_00000001421ACC60(sub_00000001421ACC60_Object* pObject)
{
    pObject->pVTable = &g_0000000146C04878;
    sub_00000001421ACBB0(pObject->tMember);
    return pObject;
}
