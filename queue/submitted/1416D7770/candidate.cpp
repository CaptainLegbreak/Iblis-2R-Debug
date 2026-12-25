// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_1416D7770
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_000000014158EFD0();   // 0x000000014158EFD0

// 0x00000001416D7770
void sub_00000001416D7770(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014158EFD0();
    ((Interface_1416D7770*)pLocal1)->vf4(pArg2);
}
