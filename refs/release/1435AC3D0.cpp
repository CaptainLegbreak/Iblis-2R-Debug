// Starting point from Iblis-2R, Release 0x140AD2F10 (another build of the same source): right about what the function does, not about Debug's exact form.
// Accessor shape read from the disassembly.

struct sub_00000001435AC3D0_Object
{
    char unk0x00[0xD8];
    char field;    // +0xD8
};

// 0x00000001435AC3D0
bool sub_00000001435AC3D0(sub_00000001435AC3D0_Object* pObject)
{
    return pObject->field == 0;
}
