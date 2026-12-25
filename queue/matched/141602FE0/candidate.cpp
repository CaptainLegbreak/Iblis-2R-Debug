// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14041E630_1;
struct Object_14069E330;
struct Object_1415B0380_1;
struct Object_1416054C0_1;
struct TipWidget_140603F60;
struct Object_141602FE0;
struct Object_141602FE0_1;
struct Object_141602FE0_2;
struct Object_141602FE0_3;
struct Object_141602FE0_4;
struct Object_141602FE0_5;
struct Object_141602FE0_6;
struct Object_141602FE0_7;
struct Object_141602FE0_8;
struct Object_141602FE0_9;
struct Object_141602FE0
{
    char _unk0x00[0x658];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x43];
    unsigned char n69C;                 // 0x69C
    char _unk0x69D[0x5B];
    int n6F8;                           // 0x6F8
    char _unk0x6FC[0x20];
    unsigned char n71C;                 // 0x71C
    char _unk0x71D[0xF];
    unsigned char n72C;                 // 0x72C
    char _unk0x72D[0xF];
    unsigned char n73C;                 // 0x73C
    char _unk0x73D[0xF];
    int n74C;                           // 0x74C
    char _unk0x750[0x38];
    unsigned char n788;                 // 0x788
    char _unk0x789[0x498];
    unsigned char nC21;                 // 0xC21
    char _unk0xC22[0x6];
    unsigned char nC28;                 // 0xC28
};
struct Object_141602FE0_1
{
    void* _unk0x00[2];
};
struct Object_141602FE0_2
{
    void* _unk0x00[2];
};
struct Object_141602FE0_3
{
    void* _unk0x00[2];
};
struct Object_141602FE0_4
{
    Object_141602FE0_4() = default; Object_141602FE0_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141602FE0_5
{
    void* _unk0x00[2];
};
struct Object_141602FE0_6
{
    long long _unk0x00[5];
};
struct Object_141602FE0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141602FE0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141602FE0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Interface_141602FE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_141602FE0_1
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};

extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014041E320(void*, void*, void*);   // 0x000000014041E320
void* sub_0000000140699950(void*);   // 0x0000000140699950
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001406BDCF0(void*, void*, float);   // 0x00000001406BDCF0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0
void sub_00000001414186F0(void*);   // 0x00000001414186F0
void sub_00000001414187F0();   // 0x00000001414187F0
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
void* sub_00000001416054C0(Object_1416054C0_1*, void*);   // 0x00000001416054C0
bool sub_0000000141605610(void*);   // 0x0000000141605610
void sub_00000001416077B0(void*, void*, void*);   // 0x00000001416077B0
void* sub_00000001416107D0(void*);   // 0x00000001416107D0
void* sub_00000001416108B0(void*);   // 0x00000001416108B0
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40
int sub_00000001416D2C70(void*);   // 0x00000001416D2C70

namespace InputTextBoxWidget { void Draw(Object_141602FE0* pArg1); }
// 0x0000000141602FE0
void InputTextBoxWidget::Draw(Object_141602FE0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"InputTextBoxWidget::Draw", sub_0000000140699950(pArg1));
    if (sub_00000001403975D0(sub_00000001408F4AF0(pArg1)))
    {
        ((Interface_141602FE0*)(&pArg1->n788))->vf3();
    }
    if (!pArg1->n69C)
    {
        Object_141602FE0_1 tLocal2;
        sub_00000001414186F0(sub_000000014069E3F0(pArg1, &tLocal2));
    }
    void* pLocal3 = &pArg1->n73C;
    Object_141602FE0_2 tLocal5;
    void* pLocal4 = sub_00000001406BDCF0(pLocal3, &tLocal5, sub_000000014069E380((Object_14069E330*)pArg1));
    Object_141602FE0_3 tLocal7;
    void* pLocal6 = sub_000000014069E3F0(pArg1, &tLocal7);
    Object_141602FE0_4 tLocal8;
    sub_000000014041E320(&tLocal8, pLocal6, pLocal4);
    sub_0000000141002DC0(tLocal8.n00, tLocal8.n04, tLocal8.n00 + tLocal8.n08, tLocal8.n04 + tLocal8.n0C, &pArg1->n71C, 1);
    int nLocal9 = sub_00000001416D0C20(pArg1->n6F8);
    Object_141602FE0_5 tLocal10;
    sub_00000001416054C0((Object_1416054C0_1*)pArg1, &tLocal10);
    float fLocal11 = sub_000000014069E380((Object_14069E330*)pArg1);
    Object_141602FE0_6 tLocal13;
    void* pLocal12 = c_str(((Interface_141602FE0_1*)pArg1)->vf25(&tLocal13));
    sub_00000001416D2B40(pLocal12, (Object_14041E630_1*)(&tLocal10), &pArg1->n658, fLocal11);
    FreeBuffer(*(Buffer*)(&tLocal13));
    if (sub_0000000141605610(pArg1))
    {
        Object_141602FE0_7 tLocal14;
        sub_00000001416077B0(pArg1, &tLocal14, 0);
        int nLocal15 = (int)((float)sub_00000001416D2C70(&pArg1->n658) * sub_000000014069E380((Object_14069E330*)pArg1));
        int nLocal16 = (int)((float)pArg1->n74C * sub_000000014069E380((Object_14069E330*)pArg1));
        sub_0000000141002DC0(tLocal14.n00 - nLocal16 / 2, tLocal14.n04, tLocal14.n00 + nLocal16 / 2, tLocal14.n04 + nLocal15, &pArg1->n72C, 1);
    }
    if (pArg1->nC21)
    {
        void* pLocal17 = &pArg1->nC28;
        Object_141602FE0_8* pLocal18 = (Object_141602FE0_8*)sub_00000001416107D0(pLocal17);
        void* pLocal19 = sub_00000001416108B0(pLocal17);
        for (; pLocal18 != pLocal19; pLocal18 = (Object_141602FE0_8*)(&pLocal18->n10))
        {
            Object_141602FE0_9* pLocal20 = (Object_141602FE0_9*)pLocal18;
            sub_0000000141002DC0(pLocal20->n00, pLocal20->n04, pLocal20->n00 + pLocal20->n08, pLocal20->n04 + pLocal20->n0C, g_00000001499F5678, 1);
        }
    }
    sub_00000001416D0C20(nLocal9);
    if (!pArg1->n69C)
    {
        sub_00000001414187F0();
    }
    if (sub_0000000141605610(pArg1))
    {
        Draw_1415B0380((Object_1415B0380_1*)pArg1);
    }
    else
    {
        sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
    }
    sub_0000000141418950(&nLocal1);
}
