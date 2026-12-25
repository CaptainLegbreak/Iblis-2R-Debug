// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142E71420;
struct Object_142E71420
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    char _unk0x10[0x50];
    void* p60;                          // 0x60
};
struct Interface_142E71420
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
    virtual void vf10(void*, unsigned char);
};


// 0x0000000142E71420
void sub_0000000142E71420(Object_142E71420* pArg1)
{
    ((Interface_142E71420*)pArg1->p08)->vf10(pArg1->p60, pArg1->n00);
}
