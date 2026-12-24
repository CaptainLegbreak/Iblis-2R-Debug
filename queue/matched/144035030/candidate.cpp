// Accessor shape read from the disassembly.

struct sub_0000000144035030_Object
{
    char unk0x00[0x108];
    void* field;    // +0x108
};

// 0x0000000144035030
bool sub_0000000144035030(sub_0000000144035030_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
