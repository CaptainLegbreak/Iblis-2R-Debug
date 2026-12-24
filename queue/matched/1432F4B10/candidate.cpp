// Accessor shape read from the disassembly.

struct sub_00000001432F4B10_Object
{
    char unk0x00[0xC0];
    char aField[1];    // +0xC0
};

// 0x00000001432F4B10
char* sub_00000001432F4B10(sub_00000001432F4B10_Object* pObject)
{
    return pObject->aField;
}
