// Accessor shape read from the disassembly.

struct sub_00000001452D1ED0_Object
{
    char unk0x00[0xDC];
    int field;    // +0xD4
};

// 0x00000001452D1ED0
bool sub_00000001452D1ED0(sub_00000001452D1ED0_Object* pObject, int nValue)
{
    pObject->field = nValue;
    return true;
}
