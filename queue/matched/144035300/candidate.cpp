// Accessor shape read from the disassembly.

struct sub_0000000144035300_Object
{
    char unk0x00[0x150];
    void* field;    // +0x150
};

// 0x0000000144035300
bool sub_0000000144035300(sub_0000000144035300_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
