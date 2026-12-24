// Accessor shape read from the disassembly.

void sub_00000001403A99D0(void* a0);   // 0x00000001403A99D0

struct sub_00000001403A97C0_Object
{
    char unk0x00[0x50];
    char aMember[1];    // +0x50
};

// 0x00000001403A97C0
void sub_00000001403A97C0(sub_00000001403A97C0_Object* pObject)
{
    sub_00000001403A99D0(pObject->aMember);
}
