// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_14090F710
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void sub_0000000140910250(void*, int);   // 0x0000000140910250

// 0x000000014090F710
void sub_000000014090F710(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = pArg2;
        sub_0000000140910250(pLocal1, 0);
        ((Interface_14090F710*)pArg1)->vf4(pLocal1);
    }
}
