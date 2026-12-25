// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14100D620;
struct Object_14100D620_1;
struct Object_14100D620_2;
struct Object_14100D620_3;
struct Object_14100D620_4;
struct Object_14100D620_5;
struct Object_14100D620_6;
struct Object_14100D620_7;
struct Object_14101C4C0_2;
struct Object_14101C4C0_Arg6;
struct Object_14101C4C0_Arg7;
struct Object_14101C4C0_Arg7
{
    char _unk0x00[0x10];
};
struct Object_14101C4C0_Arg6
{
    char _unk0x00[0x10];
};
struct Object_14100D620_7
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14100D620_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14100D620_5
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14100D620_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14100D620_3
{
    void* _unk0x00[2];
};
struct Object_14100D620_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14100D620_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14100D620
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14101C4C0_2
{
    char _unk0x00[0x60];
};

void* sub_0000000140FFD000(void*, int);   // 0x0000000140FFD000
void* sub_0000000141015000(void*, void*);   // 0x0000000141015000
void* sub_000000014101C4C0(Object_14101C4C0_2*, void*, void*, void*, void*, Object_14101C4C0_Arg6, Object_14101C4C0_Arg7, void*, float, unsigned char, unsigned char);   // 0x000000014101C4C0
// iblis: differs the caller makes a copy of the object: it is passed by value
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x000000014100D620
void sub_000000014100D620(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    float fLocal1 = (float)nArg2;
    float fLocal2 = (float)nArg4;
    float fLocal3 = (float)nArg1;
    float fLocal4 = (float)nArg3;
    Object_14100D620 tLocal5;
    tLocal5.f00 = fLocal3;
    tLocal5.f04 = fLocal1;
    Object_14100D620_1 tLocal6;
    tLocal6.f00 = fLocal4;
    tLocal6.f04 = fLocal2;
    Object_14100D620_2 tLocal7;
    Object_14100D620_3 tLocal8;
    tLocal7 = *(Object_14100D620_2*)sub_0000000140FFD000(&tLocal8, nArg5);
    Object_14100D620_4 tLocal9;
    tLocal9.f00 = 0.0f;
    tLocal9.f04 = 0.0f;
    Object_14100D620_5 tLocal10;
    tLocal10.f00 = 1.0f;
    tLocal10.f04 = 1.0f;
    Object_14100D620_6 tLocal11;
    tLocal11.n00 = 0;
    tLocal11.n04 = 0;
    tLocal11.n08 = 0;
    tLocal11.n0C = 0;
    Object_14100D620_7 tLocal12;
    tLocal12.f00 = tLocal7.f00;
    tLocal12.f04 = tLocal7.f04;
    tLocal12.f08 = tLocal7.f08;
    tLocal12.f0C = 1.0f;
    Object_14101C4C0_2 tLocal13;
    sub_000000014101C4C0(&tLocal13, (void*)*(long long*)&tLocal5, (void*)*(long long*)&tLocal6, (void*)*(long long*)&tLocal9, (void*)*(long long*)&tLocal10, *(Object_14101C4C0_Arg6*)(&tLocal12), *(Object_14101C4C0_Arg7*)(&tLocal11), nullptr, tLocal7.f0C, 0, 0);
    unsigned char* pLocal14 = GetInstance();
    sub_0000000141015000(pLocal14, &tLocal13);
}
