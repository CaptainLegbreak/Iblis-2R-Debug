// Accessor shape read from the disassembly.

struct sub_0000000144034F90_Object
{
    char unk0x00[0xF8];
    void* field;    // +0xF8
};

// 0x0000000144034F90
bool sub_0000000144034F90(sub_0000000144034F90_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
