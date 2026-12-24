// 0x0000000140FEBEF0 thunk vcall:C_1404ABB40
struct C_1404ABB40
{
    virtual void Slot0();
    virtual void Slot1();
};

void (C_1404ABB40::*volatile gp_1404ABB40)() = &C_1404ABB40::Slot1;
