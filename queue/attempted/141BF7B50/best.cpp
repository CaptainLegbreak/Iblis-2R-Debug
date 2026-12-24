// Clears the flag at +0x150, runs 0x140A79520 on the members at +0x130 and +0x140, then 0x140A74360 on the object.
// Written from the disassembly.

struct sub_0000000141BF7B50_Object
{
    char _unk0x000[0x130];
    unsigned char aMember130[0x10];                  // +0x130
    unsigned char aMember140[0x10];                  // +0x140
    bool b150;                                       // +0x150
};

void sub_0000000141C1D0F0(void* pMember);   // 0x0000000141C1D0F0
void sub_0000000141BD1770(sub_0000000141BF7B50_Object* pObject);   // 0x0000000141BD1770

// 0x0000000141BF7B50
void sub_0000000141BF7B50(sub_0000000141BF7B50_Object* pObject)
{
    pObject->b150 = false;
    sub_0000000141C1D0F0(pObject->aMember130);
    sub_0000000141C1D0F0(pObject->aMember140);
    sub_0000000141BD1770(pObject);
}
