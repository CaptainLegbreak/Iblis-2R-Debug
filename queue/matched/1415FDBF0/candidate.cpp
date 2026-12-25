// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Object_1406A3DF0;
struct Object_1416981D0_1;
struct Object_1415FDBF0;
struct Object_1415FDBF0_1;
struct Object_1415FDBF0_2;
struct Object_1415FDBF0_3;
struct Object_1415FDBF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x6BF];
    unsigned char n6C8;                 // 0x6C8
    char _unk0x6C9[0x147];
    unsigned char n810;                 // 0x810
    char _unk0x811[0xAF];
    unsigned char n8C0;                 // 0x8C0
    char _unk0x8C1[0xAF];
    unsigned char n970;                 // 0x970
    char _unk0x971[0xB8F];
    unsigned char n1500;                // 0x1500
    char _unk0x1501[0xB8F];
    unsigned char n2090;                // 0x2090
};
struct Object_1415FDBF0_1
{
    Object_1415FDBF0_1() = default;
    Object_1415FDBF0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_1415FDBF0_2
{
    void* _unk0x00[36];
};
struct Object_1415FDBF0_3
{
    void* _unk0x00[36];
};
struct Interface_1415FDBF0
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415FDBF0_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415FDBF0_2
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415FDBF0_3
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415FDBF0_4
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415FDBF0_5
{
    virtual void vf0();
    virtual void vf1();
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_1415FDBF0_1, Object_1415FDBF0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1415FDBF0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void sub_0000000141697560(Object_1416981D0_1*);   // 0x0000000141697560

// 0x00000001415FDBF0
void sub_00000001415FDBF0(Object_1415FDBF0* pArg1)
{
    ((Interface_1415FDBF0*)(&pArg1->n6C8))->vf1();
    ((Interface_1415FDBF0_1*)(&pArg1->n810))->vf1();
    ((Interface_1415FDBF0_2*)(&pArg1->n8C0))->vf1();
    ((Interface_1415FDBF0_3*)(&pArg1->n970))->vf1();
    ((Interface_1415FDBF0_4*)(&pArg1->n1500))->vf1();
    ((Interface_1415FDBF0_5*)(&pArg1->n2090))->vf1();
    Object_1415FDBF0_2 tLocal1;
    sub_0000000140355A80((Object_140355A80*)(&tLocal1), sub_000000014035B680_Arg((void*)"SliderWidgetMessage", (void*)19), sub_000000014035B680_Arg((void*)"Left", (void*)4));
    Object_1415FDBF0_3 tLocal2;
    sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"SliderWidgetMessage", (void*)19), sub_000000014035B680_Arg((void*)"Right", (void*)5));
    sub_0000000140390D80(&tLocal1, c_str(&pArg1->n08));
    sub_0000000140390D80(&tLocal2, c_str(&pArg1->n08));
    void* pLocal3 = &pArg1->n970;
    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal3, sub_00000001406A3090(&tLocal1));
    void* pLocal4 = &pArg1->n1500;
    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal4, sub_00000001406A3090(&tLocal2));
    sub_0000000141697560((Object_1416981D0_1*)pArg1);
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
}
