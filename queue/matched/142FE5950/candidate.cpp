// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_142FE5950
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000142FE58B0();   // 0x0000000142FE58B0

// 0x0000000142FE5950
void sub_0000000142FE5950(void* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = sub_0000000142FE58B0();
        ((Interface_142FE5950*)pLocal1)->vf4(pArg1);
    }
}
