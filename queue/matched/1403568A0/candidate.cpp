// Accessor shape read from the disassembly.

void OnDone(void* a0);   // 0x0000000140356980

struct sub_00000001403568A0_Object
{
    char unk0x00[0x8];
    char aMember[1];    // +0x8
};

// 0x00000001403568A0
void sub_00000001403568A0(sub_00000001403568A0_Object* pObject)
{
    OnDone(pObject->aMember);
}
