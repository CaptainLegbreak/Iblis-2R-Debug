// Accessor shape read from the disassembly.

struct sub_00000001440351C0_Object
{
    char unk0x00[0x130];
    void* field;    // +0x130
};

// 0x00000001440351C0
bool sub_00000001440351C0(sub_00000001440351C0_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
