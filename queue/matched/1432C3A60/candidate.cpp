// Runs 0x14109D300 on the member at +0x2b0, then 0x141099870 on the object.

struct sub_00000001432C3A60_Object
{
    char _unk0x00[0x2b0];
    char tMember;                                    // +0x2b0
};

void sub_00000001432D19B0(void* pMember);   // 0x00000001432D19B0
void sub_00000001432C8740(sub_00000001432C3A60_Object* pObject);   // 0x00000001432C8740

// 0x00000001432C3A60
void sub_00000001432C3A60(sub_00000001432C3A60_Object* pObject)
{
    sub_00000001432D19B0(&pObject->tMember);
    sub_00000001432C8740(pObject);
}
