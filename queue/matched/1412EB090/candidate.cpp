// Accessor shape read from the disassembly.

struct sub_00000001412EB090_Object
{
    char unk0x00[0xD8];
    char aField[1];    // +0xD8
};

// 0x00000001412EB090
char* sub_00000001412EB090(sub_00000001412EB090_Object* pObject)
{
    return pObject->aField;
}
