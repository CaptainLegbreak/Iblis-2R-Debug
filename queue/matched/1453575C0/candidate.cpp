// Accessor shape read from the disassembly.

struct sub_00000001453575C0_Object
{
    char unk0x00[0x38];
    int field;    // +0x38
};

// 0x00000001453575C0
void sub_00000001453575C0(sub_00000001453575C0_Object* pObject)
{
    pObject->field = 2;
}
