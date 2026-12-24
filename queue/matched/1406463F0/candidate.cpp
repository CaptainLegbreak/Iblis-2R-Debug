// Accessor shape read from the disassembly.

struct sub_00000001406463F0_Object
{
    char unk0x00[0x100];
    bool field;    // +0x100
};

// 0x00000001406463F0
bool sub_00000001406463F0(sub_00000001406463F0_Object* pObject)
{
    return pObject->field;
}
