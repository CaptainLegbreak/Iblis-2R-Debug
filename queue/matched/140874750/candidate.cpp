// Accessor shape read from the disassembly.

void sub_00000001403A9650(void* a0);   // 0x00000001403A9650

struct sub_0000000140874750_Object
{
    char unk0x00[0x8];
    void* pInner;    // +0x8
};

// 0x0000000140874750
void sub_0000000140874750(sub_0000000140874750_Object* pObject)
{
    sub_00000001403A9650(pObject->pInner);
}
