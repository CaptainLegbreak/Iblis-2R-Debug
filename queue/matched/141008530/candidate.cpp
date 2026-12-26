// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_141015080;
struct Object_141015080_1;
struct Object_14101C5E0;
struct Object_14101C5E0_1;
struct Object_141024A20;
struct Object_141024A20_1;
struct Object_141024B20;
struct Object_141024B20_1;
struct Object_141008530;
struct Object_141008530_1;
struct Object_141008530_2;
struct Object_141008530_3;
struct Object_141008530_3;
struct Object_141008530_3;
struct Object_141008530_6;
struct Object_141008530
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141008530_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141008530_2
{
    void* p00;                          // 0x00
};
struct Object_141008530_3
{
    void* _unk0x00[2];
};
struct Object_141008530_6
{
    long long _unk0x00[12];
};

void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
void sub_0000000141015080(Object_141015080_1*, Object_141015080*);   // 0x0000000141015080
void* sub_000000014101C5E0(void*, void*, void*, void*, void*, float, Object_14101C5E0_1*, Object_14101C5E0*, void*);   // 0x000000014101C5E0
void* sub_0000000141024A20(Object_141024A20_1*, Object_141024A20*);   // 0x0000000141024A20
void* sub_0000000141024B20(Object_141024B20_1*, Object_141024B20*);   // 0x0000000141024B20
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

struct Frame_141008530_1
{
    double fLocal8;
    double fLocal11;
    void* pLocal1;
    void* pLocal3;
    void* pLocal5;
    void* pLocal15;
    void* pLocal17;
    void* pLocal10;
    void* pLocal13;
    void* pLocal14;
    void* pLocal18;
    void* pLocal22;
    void* pLocal2;
    void* pLocal4;
    void* pLocal16;
    char _unk15[8];
    Object_141008530_3 tLocal19;
    Object_141008530_3 tLocal20;
};

// 0x0000000141008530
void sub_0000000141008530(void* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    Frame_141008530_1 tFrame1;
    tFrame1.pLocal1 = sub_0000000141024B20((Object_141024B20_1*)pArg3, (Object_141024B20*)(&tFrame1.pLocal2));
    tFrame1.pLocal3 = sub_0000000141024A20((Object_141024A20_1*)pArg3, (Object_141024A20*)(&tFrame1.pLocal4));
    tFrame1.pLocal5 = sub_000000014040E800((Object_14040E800_1*)tFrame1.pLocal3, (Object_14040E800_2*)tFrame1.pLocal1);
    Object_141008530 tLocal6;
    tLocal6.n00 = 0;
    tLocal6.n04 = 0;
    tLocal6.n08 = 0;
    tLocal6.n0C = 0;
    Object_141008530_1 tLocal7;
    tLocal7.f00 = 1.0f;
    tLocal7.f04 = 1.0f;
    tLocal7.f08 = 1.0f;
    tLocal7.f0C = 1.0f;
    *(float*)((char*)&tFrame1.fLocal8 + 0) = 1.0f;
    (*(float*)((char*)&tFrame1.fLocal8 + 4)) = 1.0f;
    tFrame1.pLocal10 = *(void**)&tFrame1.fLocal8;
    *(float*)((char*)&tFrame1.fLocal11 + 0) = 0.0f;
    (*(float*)((char*)&tFrame1.fLocal11 + 4)) = 0.0f;
    tFrame1.pLocal13 = *(void**)&tFrame1.fLocal11;
    tFrame1.pLocal14 = tFrame1.pLocal5;
    tFrame1.pLocal15 = ((Object_141008530_2*)sub_0000000141024A20((Object_141024A20_1*)pArg3, (Object_141024A20*)(&tFrame1.pLocal16)))->p00;
    tFrame1.pLocal17 = tFrame1.pLocal15;
    tFrame1.pLocal18 = tFrame1.pLocal17;
    tFrame1.tLocal19 = *(Object_141008530_3*)(&tLocal6);
    tFrame1.tLocal20 = *(Object_141008530_3*)(&tLocal7);
    Object_141008530_6 tLocal21;
    sub_000000014101C5E0(&tLocal21, tFrame1.pLocal18, tFrame1.pLocal14, tFrame1.pLocal13, tFrame1.pLocal10, fArg4, (Object_14101C5E0_1*)(&tFrame1.tLocal20), (Object_14101C5E0*)(&tFrame1.tLocal19), pArg1);
    tFrame1.pLocal22 = sub_0000000142B78350();
    sub_0000000141015080((Object_141015080_1*)tFrame1.pLocal22, (Object_141015080*)(&tLocal21));
}
