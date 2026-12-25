// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14328E9C0;
struct Object_14328E9C0_1;
struct Object_14328E9C0
{
    void* _unk0x00[2];
};
struct Object_14328E9C0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x38];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
};
struct Interface_14328E9C0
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
    virtual void vf14(void*);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_00000001432AA250(void*, void*);   // 0x00000001432AA250

// 0x000000014328E9C0
void sub_000000014328E9C0(Object_14328E9C0_1* pArg1, void* pArg2)
{
    Object_14328E9C0 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n60);
    sub_00000001432AA250(&pArg1->n68, &pArg2);
    ((sub_00000001433997B0_Guard*)(&tLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    ((Interface_14328E9C0*)pArg1->p20)->vf14(pArg2);
}
