// Accessor shape read from the disassembly.

struct sub_00000001440352B0_Object
{
    char unk0x00[0x148];
    void* field;    // +0x148
};

// 0x00000001440352B0
bool sub_00000001440352B0(sub_00000001440352B0_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
