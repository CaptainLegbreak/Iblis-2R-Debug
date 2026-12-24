// Accessor shape read from the disassembly.

struct sub_00000001440DFEB0_Object
{
    char unk0x00[0x230];
    void* field;    // +0x230
};

// 0x00000001440DFEB0
int sub_00000001440DFEB0(sub_00000001440DFEB0_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return 0;
}
