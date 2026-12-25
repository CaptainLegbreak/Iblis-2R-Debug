// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14100D880;
struct Object_14100D880_1;
struct Object_14100D880_2;
struct Object_14100D880_3;
struct Object_14100D880_4;
struct Object_14100D880_5;
struct Object_14100D880_6;
struct Object_14100D880_7;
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
struct Object_14100D880_7
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14100D880_6
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14100D880_5
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14100D880_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14100D880_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14100D880_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14100D880_1
{
    void* _unk0x00[2];
};
struct Object_14100D880
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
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

// 0x000000014100D880
void sub_000000014100D880(float fArg1, float fArg2, float fArg3, float fArg4, int nArg5)
{
    Object_14100D880 tLocal1;
    Object_14100D880_1 tLocal2;
    tLocal1 = *(Object_14100D880*)sub_0000000140FFD000(&tLocal2, nArg5);
    Object_14100D880_2 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    tLocal3.n08 = 0;
    tLocal3.n0C = 0;
    Object_14100D880_3 tLocal4;
    tLocal4.f00 = tLocal1.f00;
    tLocal4.f04 = tLocal1.f04;
    tLocal4.f08 = tLocal1.f08;
    tLocal4.f0C = 1.0f;
    Object_14100D880_4 tLocal5;
    tLocal5.f00 = 1.0f;
    tLocal5.f04 = 1.0f;
    Object_14100D880_5 tLocal6;
    tLocal6.f00 = 0.0f;
    tLocal6.f04 = 0.0f;
    Object_14100D880_6 tLocal7;
    tLocal7.f00 = fArg3;
    tLocal7.f04 = fArg4;
    Object_14100D880_7 tLocal8;
    tLocal8.f00 = fArg1;
    tLocal8.f04 = fArg2;
    Object_14101C4C0_2 tLocal9;
    sub_000000014101C4C0(&tLocal9, (void*)*(long long*)&tLocal8, (void*)*(long long*)&tLocal7, (void*)*(long long*)&tLocal6, (void*)*(long long*)&tLocal5, *(Object_14101C4C0_Arg6*)(&tLocal4), *(Object_14101C4C0_Arg7*)(&tLocal3), nullptr, tLocal1.f0C, 0, 0);
    unsigned char* pLocal10 = GetInstance();
    sub_0000000141015000(pLocal10, &tLocal9);
}
