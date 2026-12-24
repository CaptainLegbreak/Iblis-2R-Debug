// Accessor shape read from the disassembly.

struct sub_00000001440350D0_Object
{
    char unk0x00[0x118];
    void* field;    // +0x118
};

// 0x00000001440350D0
bool sub_00000001440350D0(sub_00000001440350D0_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
