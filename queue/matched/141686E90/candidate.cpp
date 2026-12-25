// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1416871D0;
struct Object_141686E90;
struct Object_141686E90_1;
struct Object_141686E90_2;
struct Object_141686E90
{
    char _unk0x00[8];
};
struct Object_141686E90_1
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_141686E90_2
{
    int n00;                            // 0x00
};
struct Interface_141686E90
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(int);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual int vf25();
};

void* sub_00000001404443E0(void*, void*);   // 0x00000001404443E0
void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
bool sub_0000000141686FC0(void*, float);   // 0x0000000141686FC0
float sub_00000001416871D0(Object_1416871D0*);   // 0x00000001416871D0
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0

// 0x0000000141686E90
void sub_0000000141686E90(Object_141686E90_1* pArg1)
{
    int nLocal1 = ((Interface_141686E90*)pArg1)->vf25();
    Object_141686E90 tLocal2;
    sub_00000001404443E0(&tLocal2, &pArg1->n118);
    float fLocal3 = sub_00000001416871D0((Object_1416871D0*)pArg1);
    ((Interface_141686E90*)pArg1)->vf23();
    int nLocal4 = 0;
    for (; nLocal4 < nLocal1; ++nLocal4)
    {
        ((Interface_141686E90*)pArg1)->vf20(nLocal4);
    }
    sub_0000000141686FC0(pArg1, fLocal3);
    if (sub_0000000140561820(&tLocal2) && ((Object_141686E90_2*)sub_00000001405628F0(&tLocal2))->n00 >= 0 && ((Object_141686E90_2*)sub_00000001405628F0(&tLocal2))->n00 < nLocal1)
    {
        sub_00000001416872D0(pArg1, ((Object_141686E90_2*)sub_00000001405628F0(&tLocal2))->n00, 1, 2);
    }
    sub_0000000140446210(&tLocal2);
}
