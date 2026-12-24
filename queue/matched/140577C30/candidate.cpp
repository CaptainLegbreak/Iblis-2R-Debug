// Accessor shape read from the disassembly.

struct sub_0000000140577C30_Object
{
    char unk0x00[0x80];
    char aField[1];    // +0x80
};

// 0x0000000140577C30
char* sub_0000000140577C30(sub_0000000140577C30_Object* pObject)
{
    return pObject->aField;
}
