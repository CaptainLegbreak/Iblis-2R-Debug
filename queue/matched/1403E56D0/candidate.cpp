// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E56D0;
struct Object_1403E56D0_1;
struct Object_1403E56D0
{
    char _unk0x00[0x10];
    Object_1403E56D0_1* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_1403E56D0_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_1403E56D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7();
};

int sub_00000001403C4720(unsigned char);   // 0x00000001403C4720

// 0x00000001403E56D0
int sub_00000001403E56D0(Object_1403E56D0* pArg1)
{
    if (pArg1->p10 == pArg1->p18)
    {
        return ((Interface_1403E56D0*)pArg1)->vf7();
    }
    return sub_00000001403C4720(pArg1->p10->n00);
}
