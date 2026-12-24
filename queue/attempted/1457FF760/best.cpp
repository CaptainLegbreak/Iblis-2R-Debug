// Accessor shape read from the disassembly.

struct sub_00000001457FF760_Object
{
    char unk0x00[0x111];
    unsigned char field;    // +0x111
};

// 0x00000001457FF760
void sub_00000001457FF760(sub_00000001457FF760_Object* pObject)
{
    pObject->field = 1;
}
