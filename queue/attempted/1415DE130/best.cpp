// Stores 0x140872870's result at +0x67C, then runs the call D2RLoader redirected to D2RCore on the object.

struct sub_00000001415DE130_Object
{
    char _unk0x000[0x67C];
    bool bValue;                                     // +0x67C
};

bool sub_00000001415DEAE0(sub_00000001415DE130_Object* pObject);   // 0x00000001415DEAE0
// D2RLoader redirected this call to D2RCore (0x143E2B83E); the original callee is unknown, so it has no marker.
void sub_0000000143E2B83E_Unknown(sub_00000001415DE130_Object* pObject);

// 0x00000001415DE130
void sub_00000001415DE130(sub_00000001415DE130_Object* pObject)
{
    pObject->bValue = sub_00000001415DEAE0(pObject);
    sub_0000000143E2B83E_Unknown(pObject);
}
