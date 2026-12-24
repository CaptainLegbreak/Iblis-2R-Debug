// Accessor shape read from the disassembly.

struct sub_000000014216FAC0_Object
{
    char unk0x00[0x78];
    int field;    // +0x78
};

// 0x000000014216FAC0
bool sub_000000014216FAC0(sub_000000014216FAC0_Object* pObject)
{
    return pObject->field != 0;
}
