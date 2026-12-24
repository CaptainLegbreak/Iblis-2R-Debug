// Accessor shape read from the disassembly.

struct sub_000000014130CCC0_Object
{
    char unk0x00[0x1C8];
    char aField[1];    // +0x1C8
};

// 0x000000014130CCC0
char* sub_000000014130CCC0(sub_000000014130CCC0_Object* pObject)
{
    return pObject->aField;
}
