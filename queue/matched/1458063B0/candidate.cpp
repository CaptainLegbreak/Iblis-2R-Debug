// Accessor shape read from the disassembly.

struct sub_00000001458063B0_Object
{
    char unk0x00[0x99];
    unsigned char field;    // +0x99
};

// 0x00000001458063B0
void sub_00000001458063B0(sub_00000001458063B0_Object* pObject)
{
    pObject->field = 1;
}
