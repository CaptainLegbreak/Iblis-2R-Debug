// Accessor shape read from the disassembly.

struct sub_0000000145025A60_Object
{
    char unk0x00[0x1E0];
    bool field;    // +0x1E0
};

// 0x0000000145025A60
bool sub_0000000145025A60(sub_0000000145025A60_Object* pObject)
{
    return pObject->field;
}
