// Accessor shape read from the disassembly.

struct sub_0000000144035210_Object
{
    char unk0x00[0x138];
    void* field;    // +0x138
};

// 0x0000000144035210
bool sub_0000000144035210(sub_0000000144035210_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
