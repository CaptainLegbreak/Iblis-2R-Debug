// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB1910;
struct Object_142CB1910_1;
struct Object_142CB1910_2;
struct Object_142CB1910_3;
struct Object_142CB1910_4;
struct Object_142CB1910_5;
struct sub_0000000142B86A60_Object;
struct Object_142CB1910_5
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x4];
};
struct Object_142CB1910_4
{
    void* _unk0x00[8];
};
struct Object_142CB1910_3
{
    char _unk0x00[0x40];
};
struct Object_142CB1910_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_142CB1910_1
{
    char _unk0x00[0x1A0];
};
struct Object_142CB1910
{
    void* _unk0x00[2];
};
struct sub_0000000142B86A60_Object
{
    char _unk0x00[0x8F10];
    Object_142CB1910_1 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x8548];
    unsigned char n11940;                   // 0x11940
    char _unk0x11941[0x126AFF];
    int n138440;                            // 0x138440
    int n138444;                            // 0x138444
    unsigned char n138448;                  // 0x138448
};

extern char g_00000001479BEEC0[];   // 0x00000001479BEEC0
extern char g_00000001479BEED8[];   // 0x00000001479BEED8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
int sub_0000000142B86A60(sub_0000000142B86A60_Object*, void*);   // 0x0000000142B86A60
void sub_0000000142B86C00(void*, void*);   // 0x0000000142B86C00
void sub_0000000142B86CB0(void*, void*);   // 0x0000000142B86CB0
void sub_0000000142B86D80(void*, void*);   // 0x0000000142B86D80
void sub_0000000142B94760(void*, void*, void*);   // 0x0000000142B94760
int sub_0000000142BD1BF0(void*, void*, void*, int);   // 0x0000000142BD1BF0
void* sub_0000000142CA5AF0(void*, void*);   // 0x0000000142CA5AF0
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void sub_00000001430ADE10(void*);   // 0x00000001430ADE10
void* sub_00000001430ADE80(void*, void*);   // 0x00000001430ADE80
float sub_000000014314E150(void*);   // 0x000000014314E150

// 0x0000000142CB1910
void sub_0000000142CB1910(sub_0000000142B86A60_Object** pArg1, void** pArg2)
{
    Object_142CB1910 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BEED8, 1);
    Object_142CB1910_1* pLocal2 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    sub_0000000142B86A60_Object* pLocal3 = *pArg1;
    sub_0000000142B86A60(pLocal3, *pArg2);
    sub_0000000142B86A60_Object* pLocal4 = *pArg1;
    sub_0000000142B86C00(pLocal4, *pArg2);
    sub_0000000142B86A60_Object* pLocal5 = *pArg1;
    sub_0000000142B86CB0(pLocal5, *pArg2);
    sub_0000000142B86A60_Object* pLocal6 = *pArg1;
    sub_0000000142B86D80(pLocal6, *pArg2);
    void* pLocal7 = &(*pArg1)->n11940;
    void* pLocal8 = sub_0000000142CA5AF0(pLocal7, nullptr);
    void* pLocal9 = *pArg2;
    sub_0000000142E76B10(pLocal9, pLocal8);
    if ((*pArg1)->n138448)
    {
        Object_142CB1910_2 tLocal10;
        tLocal10.f00 = (float)(-(*pArg1)->n138440) / 2.0f;
        tLocal10.f04 = 0.0f;
        tLocal10.f08 = (float)(-(*pArg1)->n138440) / 2.0f;
        Object_142CB1910_3 tLocal11;
        Object_142CB1910_4 tLocal12;
        tLocal11 = *(Object_142CB1910_3*)sub_00000001411235E0(&tLocal12, &tLocal10);
        sub_0000000142B86A60_Object* pLocal13 = *pArg1;
        Object_142CB1910_5 tLocal14;
        tLocal14.f00 = (float)(*pArg1)->n138444;
        tLocal14.f04 = (float)(*pArg1)->n138444;
        tLocal14.n08 = (*pArg1)->n138440;
        tLocal14.n0C = (*pArg1)->n138440;
        tLocal14.f10 = 0.5f;
        tLocal14.f14 = 0.5f;
        tLocal14.f18 = 0.5f;
        sub_0000000142BD1BF0(pLocal13, &tLocal11, &tLocal14, 0);
    }
    sub_000000014314E150(pArg2);
    sub_0000000142B86A60_Object* pLocal15 = *pArg1;
    sub_0000000142B94760(pLocal15, pArg2, pLocal2);
    sub_00000001430ADE10(sub_00000001430ADE80(pArg2, g_00000001479BEEC0));
    sub_000000014033AAB0(&tLocal1);
}
