// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_14066BE50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};


// 0x000000014066BE50
void sub_000000014066BE50(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = pArg2;
        ((Interface_14066BE50*)pArg1)->vf4(pLocal1);
    }
}
