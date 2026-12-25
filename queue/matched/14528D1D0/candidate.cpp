// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145278470;
struct Object_145278470_1;
struct Object_14528D1D0;
struct Object_14528D1D0_1;
struct Object_14528D1D0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7F];
    void* p118;                         // 0x118
    void* p120;                         // 0x120
    unsigned char n128;                 // 0x128
};
struct Object_14528D1D0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned short n50;                 // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
};
struct Interface_14528D1D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
    virtual void vf5();
    virtual void vf6(void*);
};
struct Interface_14528D1D0_1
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
};
struct Interface_14528D1D0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

void* InlineString16(void*);   // 0x0000000140339830
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
float sub_00000001451ED520(void*);   // 0x00000001451ED520
void* sub_0000000145278470(Object_145278470*, Object_145278470_1*);   // 0x0000000145278470
void sub_0000000145291700(void*);   // 0x0000000145291700

// 0x000000014528D1D0
void sub_000000014528D1D0(Object_14528D1D0* pArg1)
{
    ((Interface_14528D1D0*)pArg1->p48)->vf4(pArg1->p118);
    ((Interface_14528D1D0*)pArg1->p48)->vf6(pArg1->p120);
    unsigned char nLocal1 = pArg1->n90;
    pArg1->n90 = 0;
    Object_14528D1D0_1 tLocal2;
    tLocal2.n00 = 0;
    InlineString16(&tLocal2.n08);
    sub_000000014055D2E0(&tLocal2.n30);
    tLocal2.n50 = 0;
    Map_1413144C0(&tLocal2.n58);
    sub_0000000145278470((Object_145278470*)(&pArg1->n98), (Object_145278470_1*)(&tLocal2));
    sub_00000001451ED520(&tLocal2);
    ((Interface_14528D1D0_1*)pArg1->p38)->vf18();
    sub_0000000145291700(&pArg1->n128);
    if (nLocal1)
    {
        ((Interface_14528D1D0_2*)(&pArg1->n58))->vf3();
    }
}
