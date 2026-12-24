// Accessor shape read from the disassembly.

struct sub_00000001452D1F40_Object
{
    char unk0x00[0xD0];
    int field;    // +0xD0
};

// 0x00000001452D1F40
bool sub_00000001452D1F40(sub_00000001452D1F40_Object* pObject, int nValue)
{
    pObject->field = nValue;
    return true;
}
