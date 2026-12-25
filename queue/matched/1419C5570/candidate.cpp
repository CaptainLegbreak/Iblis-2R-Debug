// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_1419C5570
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*);
};


// 0x00000001419C5570
void* sub_00000001419C5570(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((Interface_1419C5570*)pArg1)->vf4(pArg2, pArg3, pArg4);
    return pArg2;
}
