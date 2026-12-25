// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415B0A30;
struct Object_1416171B0;
struct Object_141686FC0_1;
struct Object_1416891F0;
struct Object_143F21C10;
struct Object_143F21C10_1;
struct Object_143F21C10_2;
struct Object_143F21C10
{
    char _unk0x00[8];
};
struct Object_143F21C10_1
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x10];
    void* pD8;                          // 0xD8
    char _unk0xE0[0x38];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x1B3];
    int n2CC;                           // 0x2CC
    char _unk0x2D0[0x18];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x37];
    void* p320;                         // 0x320
    unsigned char n328;                 // 0x328
};
struct Object_143F21C10_2
{
    int n00;                            // 0x00
};
struct Interface_143F21C10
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
struct Interface_143F21C10_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

float bcAbs(float);   // 0x000000014041B140
void* sub_00000001404443E0(void*, void*);   // 0x00000001404443E0
void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
int sub_000000014069E540(void*);   // 0x000000014069E540
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void sub_00000001415F6180(void*, void*);   // 0x00000001415F6180
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0
bool sub_0000000141686FC0(Object_141686FC0_1*, float);   // 0x0000000141686FC0
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
int sub_00000001416891F0(Object_1416891F0*);   // 0x00000001416891F0

// 0x0000000143F21C10
void sub_0000000143F21C10(Object_143F21C10_1* pArg1)
{
    int nLocal1 = ((Interface_143F21C10*)pArg1)->vf25();
    Object_143F21C10 tLocal2;
    sub_00000001404443E0(&tLocal2, &pArg1->n118);
    int nLocal3 = sub_000000014069E540(pArg1->pD8);
    int nLocal4 = sub_00000001416891F0((Object_1416891F0*)pArg1);
    ((Interface_143F21C10*)pArg1)->vf23();
    if (pArg1->p320)
    {
        void* pLocal5 = pArg1->p320;
        sub_00000001415B0A30((Object_1415B0A30*)pLocal5, &pArg1->n328);
        ((Interface_143F21C10_1*)pArg1->p320)->vf9(1);
        ((Interface_143F21C10_1*)pArg1->p320)->vf10(1);
        void* pLocal6 = &pArg1->n2E8;
        sub_00000001415F6180(pLocal6, &pArg1->n328);
        pArg1->n2CC = 1;
    }
    int nLocal7 = 1;
    for (; nLocal7 < nLocal1; ++nLocal7)
    {
        ((Interface_143F21C10*)pArg1)->vf20(nLocal7);
    }
    int nLocal8 = sub_00000001416891F0((Object_1416891F0*)pArg1);
    float fLocal9 = 0.0f;
    if ((float)nLocal8 != 0.0f)
    {
        unsigned char nLocal10 = nLocal4 >= 0 ? true : false;
        unsigned char nLocal11 = nLocal8 >= 0 ? true : false;
        int nLocal12 = !nLocal10 && nLocal11 ? sub_000000014069E540(pArg1->pD8) : nLocal3;
        fLocal9 = bcAbs((float)nLocal12 / (float)nLocal8);
    }
    if (pArg1->pC0)
    {
        void* pLocal13 = pArg1->pC0;
        sub_00000001416172B0((Object_1416171B0*)pLocal13, fLocal9, 1);
    }
    else
    {
        sub_0000000141686FC0((Object_141686FC0_1*)pArg1, fLocal9);
    }
    if (sub_0000000140561820(&tLocal2) && ((Object_143F21C10_2*)sub_00000001405628F0(&tLocal2))->n00 >= 1 && ((Object_143F21C10_2*)sub_00000001405628F0(&tLocal2))->n00 < nLocal1)
    {
        sub_00000001416872D0(pArg1, ((Object_143F21C10_2*)sub_00000001405628F0(&tLocal2))->n00, 0, 2);
    }
    sub_0000000140446210(&tLocal2);
}
