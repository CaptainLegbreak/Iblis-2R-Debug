// Accessor shape read from the disassembly.

struct sub_0000000141354CA0_Object
{
    char unk0x00[0xE8];
    char aField[1];    // +0xE8
};

// 0x0000000141354CA0
char* sub_0000000141354CA0(sub_0000000141354CA0_Object* pObject)
{
    return pObject->aField;
}
