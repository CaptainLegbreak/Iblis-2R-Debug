// Accessor shape read from the disassembly.

struct sub_0000000144035170_Object
{
    char unk0x00[0x128];
    void* field;    // +0x128
};

// 0x0000000144035170
bool sub_0000000144035170(sub_0000000144035170_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
