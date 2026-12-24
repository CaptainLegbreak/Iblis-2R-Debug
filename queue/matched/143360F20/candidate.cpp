// Accessor shape read from the disassembly.

struct sub_0000000143360F20_Object
{
    char unk0x00[0xE0];
    char aField[1];    // +0xE0
};

// 0x0000000143360F20
char* sub_0000000143360F20(sub_0000000143360F20_Object* pObject)
{
    return pObject->aField;
}
