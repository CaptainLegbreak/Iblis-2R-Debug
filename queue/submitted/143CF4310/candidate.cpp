// The code of 0x0000000143498580 with other addresses and constants; the names are placeholders.
struct sub_0000000143CF4310_Object
{
    const void* pVtable;                             // +0x00
    char _unk0x08[0x38];
    void* p18;                                       // +0x40
};

extern const void* const g_00000001485EA048;   // 0x00000001485EA048
void sub_0000000140F80B00(sub_0000000143CF4310_Object* pObject, const sub_0000000143CF4310_Object* pOther);   // 0x0000000140F80B00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143CF4310
sub_0000000143CF4310_Object* sub_0000000143CF4310(sub_0000000143CF4310_Object* pObject, const sub_0000000143CF4310_Object* pOther)
{
    sub_0000000140F80B00(pObject, pOther);
    pObject->pVtable = &g_00000001485EA048;
    pObject->p18 = pOther->p18;
    return pObject;
}
