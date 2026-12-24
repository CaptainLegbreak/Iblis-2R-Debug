// Accessor shape read from the disassembly.

struct sub_00000001406FA4C0_Object
{
    char unk0x00[0x98];
    char aField[1];    // +0x98
};

// 0x00000001406FA4C0
char* sub_00000001406FA4C0(sub_00000001406FA4C0_Object* pObject)
{
    return pObject->aField;
}
