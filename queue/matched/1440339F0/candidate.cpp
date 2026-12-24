// Accessor shape read from the disassembly.

struct sub_00000001440339F0_Object
{
    char unk0x00[0xD0];
    void* field;    // +0xD0
};

// 0x00000001440339F0
bool sub_00000001440339F0(sub_00000001440339F0_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
