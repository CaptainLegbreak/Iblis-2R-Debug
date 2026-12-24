// Accessor shape read from the disassembly.

struct sub_00000001452D1FA0_Object
{
    char unk0x00[0xD8];
    int field;    // +0xC8
};

// 0x00000001452D1FA0
bool sub_00000001452D1FA0(sub_00000001452D1FA0_Object* pObject, int nValue)
{
    pObject->field = nValue;
    return true;
}
