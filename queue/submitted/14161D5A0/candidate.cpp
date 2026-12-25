// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1406A3DF0;
struct Object_140FC36C0;
struct Tagged14005F1C0;
struct Object_14161D5A0;
struct Object_14161D5A0_1;
struct Object_14161D5A0_2;
struct Object_14161D5A0_3;
struct Object_14161D5A0_4;
struct Object_14161D5A0_5;
struct Object_14161D5A0_6;
struct Object_14161D5A0_7;
struct Object_14161D5A0_8;
struct Object_14161D5A0_9;
struct Object_14161D5A0_10;
struct Object_14161D5A0
{
    char _unk0x00[0x58A];
    unsigned char n58A;                 // 0x58A
    char _unk0x58B[0x1];
    int n58C;                           // 0x58C
    char _unk0x590[0xF70];
    unsigned char n1500;                // 0x1500
    char _unk0x1501[0xB8F];
    unsigned char n2090;                // 0x2090
};
struct Object_14161D5A0_1
{
    long long _unk0x00[17];
};
struct Object_14161D5A0_2
{
    long long _unk0x00[18];
};
struct Object_14161D5A0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[16];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[17];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[17];
    unsigned char n1C0;                 // 0x1C0
    unsigned char _unk0x1C1;
    unsigned short _unk0x1C2;
    int _unk0x1C4;
    void* _unk0x1C8[17];
    unsigned char n250;                 // 0x250
    unsigned char _unk0x251;
    unsigned short _unk0x252;
    int _unk0x254;
    void* _unk0x258[16];
    unsigned char n2D8;                 // 0x2D8
    unsigned char _unk0x2D9;
    unsigned short _unk0x2DA;
    int _unk0x2DC;
    void* _unk0x2E0[16];
    unsigned char n360;                 // 0x360
    unsigned char _unk0x361;
    unsigned short _unk0x362;
    int _unk0x364;
    void* _unk0x368[17];
    unsigned char n3F0;                 // 0x3F0
    unsigned char _unk0x3F1;
    unsigned short _unk0x3F2;
    int _unk0x3F4;
    void* _unk0x3F8[17];
};
struct Object_14161D5A0_4
{
    long long _unk0x00[18];
};
struct Object_14161D5A0_5
{
    long long _unk0x00[36];
};
struct Object_14161D5A0_6
{
    long long _unk0x00[18];
};
struct Object_14161D5A0_7
{
    long long _unk0x00[18];
};
struct Object_14161D5A0_8
{
    long long _unk0x00[36];
};
struct Object_14161D5A0_9
{
    long long _unk0x00[6];
};
struct Object_14161D5A0_10
{
};
struct Interface_14161D5A0
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_14161D5A0_1
{
    virtual void vf0();
    virtual void vf1();
};

void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void DestroyHeld(Tagged14005F1C0*);   // 0x0000000140FC2060
void* sub_0000000140FC36C0(Object_140FC36C0*, void*);   // 0x0000000140FC36C0
void sub_0000000141602730(void*);   // 0x0000000141602730
void sub_000000014161F1A0(void*, void*);   // 0x000000014161F1A0
void sub_000000014161F4B0(void*, void*);   // 0x000000014161F4B0

// 0x000000014161D5A0
void sub_000000014161D5A0(Object_14161D5A0* pArg1)
{
    ((Interface_14161D5A0*)(&pArg1->n2090))->vf1();
    ((Interface_14161D5A0_1*)(&pArg1->n1500))->vf1();
    sub_0000000141602730(pArg1);
    Object_14161D5A0_2 tLocal1;
    Object_14161D5A0_3 tLocal2;
    *(Object_14161D5A0_1*)(&tLocal2.nA0) = *(Object_14161D5A0_1*)sub_000000014035B680_Arg(&tLocal1, (void*)"NumericInputTextBoxWidgetMessage", (void*)32);
    Object_14161D5A0_4 tLocal3;
    *(Object_14161D5A0_1*)(&tLocal2.n18) = *(Object_14161D5A0_1*)sub_000000014035B680_Arg(&tLocal3, (void*)"ScrollUp", (void*)8);
    *(Object_14161D5A0_1*)(&tLocal2.n130) = *(Object_14161D5A0_1*)(&tLocal2.n18);
    *(Object_14161D5A0_1*)(&tLocal2.n1C0) = *(Object_14161D5A0_1*)(&tLocal2.nA0);
    Object_14161D5A0_5 tLocal4;
    sub_0000000140355A80((Object_140355A80*)(&tLocal4), (Object_140355A80_3*)(&tLocal2.n1C0), (Object_140355A80_4*)(&tLocal2.n130));
    Object_14161D5A0_6 tLocal5;
    *(Object_14161D5A0_1*)(&tLocal2.n2D8) = *(Object_14161D5A0_1*)sub_000000014035B680_Arg(&tLocal5, (void*)"NumericInputTextBoxWidgetMessage", (void*)32);
    Object_14161D5A0_7 tLocal6;
    *(Object_14161D5A0_1*)(&tLocal2.n250) = *(Object_14161D5A0_1*)sub_000000014035B680_Arg(&tLocal6, (void*)"ScrollDown", (void*)10);
    *(Object_14161D5A0_1*)(&tLocal2.n360) = *(Object_14161D5A0_1*)(&tLocal2.n250);
    *(Object_14161D5A0_1*)(&tLocal2.n3F0) = *(Object_14161D5A0_1*)(&tLocal2.n2D8);
    Object_14161D5A0_8 tLocal7;
    sub_0000000140355A80((Object_140355A80*)(&tLocal7), (Object_140355A80_3*)(&tLocal2.n3F0), (Object_140355A80_4*)(&tLocal2.n360));
    void* pLocal8 = pArg1;
    sub_000000014161F4B0(&tLocal4, &pLocal8);
    tLocal2.p00 = pArg1;
    sub_000000014161F4B0(&tLocal7, &tLocal2);
    tLocal2.p08 = &pArg1->n1500;
    sub_00000001406A3DF0((Object_1406A3DF0*)tLocal2.p08, sub_00000001406A3090(&tLocal4));
    tLocal2.p10 = &pArg1->n2090;
    sub_00000001406A3DF0((Object_1406A3DF0*)tLocal2.p10, sub_00000001406A3090(&tLocal7));
    pArg1->n58A = 1;
    pArg1->n58C = 1;
    Object_14161D5A0_10 tLocal10 = {};
    Object_14161D5A0_9 tLocal9;
    sub_000000014161F1A0(&tLocal9, &tLocal10);
    sub_0000000140FC36C0((Object_140FC36C0*)pArg1, &tLocal9);
    DestroyHeld((Tagged14005F1C0*)(&tLocal9));
    sub_0000000140356B90((Object_140356B90*)(&tLocal7));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
}
