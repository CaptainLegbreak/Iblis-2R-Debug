// Accessor shape read from the disassembly.

struct sub_00000001452D1F70_Object
{
    char unk0x00[0xD4];
    int field;    // +0xCC
};

// 0x00000001452D1F70
bool sub_00000001452D1F70(sub_00000001452D1F70_Object* pObject, int nValue)
{
    pObject->field = nValue;
    return true;
}
