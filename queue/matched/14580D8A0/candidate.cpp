// Accessor shape read from the disassembly.

struct sub_000000014580D8A0_Object
{
    char unk0x00[0x291];
    unsigned char field;    // +0x291
};

// 0x000000014580D8A0
void sub_000000014580D8A0(sub_000000014580D8A0_Object* pObject)
{
    pObject->field = 1;
}
