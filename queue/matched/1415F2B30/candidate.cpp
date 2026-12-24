// Calls virtual slot 3 of the member object at +0x570, then sub_00000001415E69A0 on the owner.
struct Member140607C50
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

struct TipWidget_140603F60
{
    char unk0x000[0x570];
    Member140607C50 member;   // +0x570
};

void sub_00000001415E69A0(TipWidget_140603F60* pWidget);   // 0x00000001415E69A0

// 0x00000001415F2B30
void sub_00000001415F2B30(TipWidget_140603F60* pThis)
{
    pThis->member.Slot3();
    sub_00000001415E69A0(pThis);
}
