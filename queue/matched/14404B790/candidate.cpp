// Accessor shape read from the disassembly.

struct sub_000000014404B790_Object
{
    char unk0x00[0xB0];
    char aField[1];    // +0xB0
};

// 0x000000014404B790
char* sub_000000014404B790(sub_000000014404B790_Object* pObject)
{
    return pObject->aField;
}
