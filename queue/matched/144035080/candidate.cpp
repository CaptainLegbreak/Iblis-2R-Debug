// Accessor shape read from the disassembly.

struct sub_0000000144035080_Object
{
    char unk0x00[0x110];
    void* field;    // +0x110
};

// 0x0000000144035080
bool sub_0000000144035080(sub_0000000144035080_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
