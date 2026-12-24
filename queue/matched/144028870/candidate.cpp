// Runs 0x1408567F0 on the object, then the second virtual function of the object embedded at +0x558.

struct sub_0000000144028870_Inner
{
    virtual void Virtual0();
    virtual void Virtual1();
};

struct sub_0000000144028870_Object
{
    char _unk0x000[0x558];
    sub_0000000144028870_Inner tInner;               // +0x558
};

void sub_00000001415B01F0(sub_0000000144028870_Object* pObject);   // 0x00000001415B01F0

// 0x0000000144028870
void sub_0000000144028870(sub_0000000144028870_Object* pObject)
{
    sub_00000001415B01F0(pObject);
    pObject->tInner.Virtual1();
}
