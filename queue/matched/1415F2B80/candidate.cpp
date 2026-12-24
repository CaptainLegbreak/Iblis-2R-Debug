// Runs Virtual1 of the member embedded at +0x570, then 0x1408567F0 on the object.

struct sub_00000001415F2B80_Member
{
    virtual void Virtual0();
    virtual void Virtual1();
};

struct sub_00000001415F2B80_Object
{
    char _unk0x000[0x570];
    sub_00000001415F2B80_Member tMember;                    // +0x570
};

void sub_00000001415B01F0(sub_00000001415F2B80_Object* pObject);   // 0x00000001415B01F0

// 0x00000001415F2B80
void sub_00000001415F2B80(sub_00000001415F2B80_Object* pObject)
{
    pObject->tMember.Virtual1();
    sub_00000001415B01F0(pObject);
}
