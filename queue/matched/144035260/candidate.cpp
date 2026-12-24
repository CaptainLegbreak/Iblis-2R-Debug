// Accessor shape read from the disassembly.

struct sub_0000000144035260_Object
{
    char unk0x00[0x140];
    void* field;    // +0x140
};

// 0x0000000144035260
bool sub_0000000144035260(sub_0000000144035260_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
