// Accessor shape read from the disassembly.

struct sub_0000000144034FE0_Object
{
    char unk0x00[0x100];
    void* field;    // +0x100
};

// 0x0000000144034FE0
bool sub_0000000144034FE0(sub_0000000144034FE0_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
