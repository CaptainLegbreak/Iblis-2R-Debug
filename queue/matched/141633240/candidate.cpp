// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141633240;
struct Object_141633240
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_141633240
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11();
};


// 0x0000000141633240
void* sub_0000000141633240(void* pArg1, Object_141633240* pArg2)
{
    if (pArg1 && pArg2 && ((Interface_141633240*)pArg1)->vf11() == pArg2->p08)
    {
        return pArg2;
    }
    return 0;
}
