// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145366DC0;
struct Object_145366DC0_1;
struct Object_145366DC0
{
    char _unk0x00[0x28];
    Object_145366DC0_1* p28;            // 0x28
    void* p30;                          // 0x30
};
struct Object_145366DC0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Interface_145366DC0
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
    virtual unsigned short vf11(unsigned short);
};

unsigned short sub_0000000145366F80(unsigned short);   // 0x0000000145366F80

// 0x0000000145366DC0
unsigned short sub_0000000145366DC0(Object_145366DC0* pArg1, unsigned short nArg2)
{
    if (pArg1->p28 == pArg1->p30)
    {
        return ((Interface_145366DC0*)pArg1)->vf11((unsigned short)sub_0000000145366F80(nArg2));
    }
    pArg1->p28->n00 = nArg2;
    pArg1->p28 = (Object_145366DC0_1*)(&pArg1->p28->n02);
    return sub_0000000145366F80(nArg2);
}
