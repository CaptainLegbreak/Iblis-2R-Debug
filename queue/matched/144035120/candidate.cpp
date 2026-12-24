// Accessor shape read from the disassembly.

struct sub_0000000144035120_Object
{
    char unk0x00[0x120];
    void* field;    // +0x120
};

// 0x0000000144035120
bool sub_0000000144035120(sub_0000000144035120_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
