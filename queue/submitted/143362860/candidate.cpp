// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143362860;
struct Object_143362860
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_143362860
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
};


// 0x0000000143362860
void sub_0000000143362860(void* pArg1, void* pArg2)
{
    Object_143362860* pLocal1 = (Object_143362860*)pArg2;
    void* pLocal2 = pLocal1->p10;
    ((Interface_143362860*)pLocal2)->vf8();
}
