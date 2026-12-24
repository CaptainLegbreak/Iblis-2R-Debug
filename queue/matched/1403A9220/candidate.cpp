// Accessor shape read from the disassembly.

struct sub_00000001403A9220_Object
{
    char unk0x00[0x188];
    char aField[1];    // +0x188
};

// 0x00000001403A9220
char* sub_00000001403A9220(sub_00000001403A9220_Object* pObject)
{
    return pObject->aField;
}
