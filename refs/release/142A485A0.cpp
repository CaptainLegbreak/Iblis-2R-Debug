// Starting point from Iblis-Resurrected, ReleaseAssert 0x140D2F020 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
struct sub_0000000142A485A0_Object
{
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
};

void sub_0000000140D2EC90(sub_0000000142A485A0_Object* pObject);
void sub_0000000140D2E330(sub_0000000142A485A0_Object* pObject);

// 0x0000000142A485A0
void sub_0000000142A485A0(sub_0000000142A485A0_Object* pObject)
{
    sub_0000000140D2EC90(pObject);
    pObject->Virtual2();
    sub_0000000140D2E330(pObject);
}
