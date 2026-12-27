// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1414455F0;
struct Object_1414455F0_1;
struct Object_1414455F0;
struct Object_1414455F0;
struct Object_1414455F0;
struct Object_1414455F0_5;
struct Object_1414455F0_6;
struct Object_1414455F0_7;
struct Object_1414455F0_8;
struct Object_1414455F0;
struct Object_1414455F0_10;
struct Object_1414455F0
{
    int _unk0x00[3];
};
struct Object_1414455F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x10C];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x23];
    float f134;                         // 0x134
};
struct Object_1414455F0_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1414455F0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1414455F0_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1414455F0_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1414455F0_10
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};

Object_1414455F0 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
Object_1414455F0 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
Object_1414455F0 sub_00000001414507C0(void*, void*);   // 0x00000001414507C0
// iblis: differs it hands back a struct
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
extern "C" float sinf(float);
extern "C" float cosf(float);

extern Object_1414455F0 g_0000000145EC6CE8;   // 0x0000000145EC6CE8
// iblis: differs the types here are placeholders, and the code is the same
extern Object_1414455F0 g_0000000145EC6D60;   // 0x0000000145EC6D60
extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414455F0
void sub_00000001414455F0(Object_1414455F0_1* pArg1, void* pArg2)
{
    Object_1414455F0 tLocal1 = sub_00000001413D58D0(pArg2, &pArg1->n110);
    Object_1414455F0 tLocal2;
    tLocal2 = g_0000000145EC6CE8;
    Object_1414455F0 tLocal3;
    tLocal3 = g_0000000145EC6D60;
    switch (pArg1->n00)
    {
    case 0:
        Object_1414455F0_5 tLocal4;
        tLocal4.f00 = cosf(pArg1->f134);
        tLocal4.f04 = 0.0f;
        tLocal4.f08 = sinf(pArg1->f134);
        tLocal2 = *(Object_1414455F0*)(&tLocal4);
        Object_1414455F0_6 tLocal5;
        tLocal5.f00 = 0.0f;
        tLocal5.f04 = 0.0f;
        tLocal5.f08 = 1.0f;
        tLocal3 = *(Object_1414455F0*)(&tLocal5);
        break;
    case 1:
        Object_1414455F0_7 tLocal6;
        tLocal6.f00 = 0.0f;
        tLocal6.f04 = sinf(pArg1->f134);
        tLocal6.f08 = cosf(pArg1->f134);
        tLocal2 = *(Object_1414455F0*)(&tLocal6);
        Object_1414455F0_8 tLocal7;
        tLocal7.f00 = 1.0f;
        tLocal7.f04 = 0.0f;
        tLocal7.f08 = 0.0f;
        tLocal3 = *(Object_1414455F0*)(&tLocal7);
    }
    tLocal2 = sub_00000001414507C0(pArg2, &tLocal2);
    Object_1414455F0 tLocal8;
    tLocal8 = tLocal3;
    Object_1414455F0_10 tLocal9;
    *(Object_1414455F0*)(&tLocal9) = tLocal1;
    *(Object_1414455F0*)(&tLocal9.n0C) = sub_000000014106B7E0(&tLocal1, &tLocal2);
    void* pLocal10 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal10, g_000000014826EF50, &tLocal9, 0);
}
