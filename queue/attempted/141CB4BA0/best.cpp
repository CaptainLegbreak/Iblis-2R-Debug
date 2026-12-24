struct sub_0000000141CB4BA0_Interface
{
    virtual void Slot0();
    virtual void Slot1();
};

void sub_0000000141CAD5E0(void* pThis, void (sub_0000000141CB4BA0_Interface::*pMethod)());   // 0x0000000141CAD5E0

// 0x0000000141CB4BA0
void sub_0000000141CB4BA0(void* pThis)
{
    sub_0000000141CAD5E0(pThis, &sub_0000000141CB4BA0_Interface::Slot1);
}
