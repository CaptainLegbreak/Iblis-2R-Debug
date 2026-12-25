// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5DF90;
struct Object_145A5DF90_1;
struct Object_145A5DF90
{
    char _unk0x00[0x10];
    Object_145A5DF90_1* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_145A5DF90_1
{
    unsigned short n00;                 // 0x00
};
struct Interface_145A5DF90
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

void sub_0000000145366F80(unsigned short);   // 0x0000000145366F80

// 0x0000000145A5DF90
void sub_0000000145A5DF90(Object_145A5DF90* pArg1)
{
    if (pArg1->p10 == pArg1->p18)
    {
        ((Interface_145A5DF90*)pArg1)->vf7();
        return;
    }
    sub_0000000145366F80(pArg1->p10->n00);
}
