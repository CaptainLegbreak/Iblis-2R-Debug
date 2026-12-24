// Starting point from Iblis-2R, Release 0x140A733E0 (another build of the same source): right about what the function does, not about Debug's exact form.
class Iface140AED170
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2(void* pArg);
};

// 0x0000000143478F00
void sub_0000000143478F00(void* pThis, Iface140AED170* pObject)
{
    pObject->Virtual2(pThis);
}
