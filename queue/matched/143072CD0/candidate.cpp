// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995050;
struct Object_142995D60;
struct Object_143072CD0;
struct Object_143072CD0_1;
struct Object_143072CD0_2;
struct Object_143072CD0_3;
struct Object_143072CD0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
};
struct Object_143072CD0_2
{
    void* _unk0x00[2];
};
struct Object_143072CD0_1
{
    void* _unk0x00[2];
};
struct Object_143072CD0
{
    void* _unk0x00[6];
};
struct Object_1403D4670
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142995D60
{
    void* _unk0x00[2];
};

extern unsigned char g_00000001479BCF8D;   // 0x00000001479BCF8D
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs its result is used here
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
float sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142995F60(int, void*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_000000014307FBC0(void*, void*);   // 0x000000014307FBC0
void* sub_000000014308A9C0(void*, void*, unsigned char);   // 0x000000014308A9C0
void* sub_000000014308AC30(void*, void*, void*);   // 0x000000014308AC30

// 0x0000000143072CD0
float sub_0000000143072CD0(Object_143072CD0_3* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    Object_143072CD0 tLocal2;
    void* pLocal3 = sub_000000014308A9C0(pLocal1, &tLocal2, g_00000001479BCF8D);
    Object_143072CD0_1 tLocal4;
    Object_143072CD0_2 tLocal5;
    tLocal5 = *(Object_143072CD0_2*)sub_000000014308AC30(&tLocal4, pArg1, &pLocal1);
    Object_143072CD0_2 tLocal6;
    tLocal6 = tLocal5;
    sub_000000014307FBC0(pLocal3, &tLocal6);
    if (pArg1->n00)
    {
        Object_142995D60 tLocal7;
        sub_00000001403D46C0(&tLocal7, 0.0f, 0.0f, 0.0f, 0.0f);
        sub_0000000142995D60(2, &tLocal7);
        Object_142995D60 tLocal8;
        sub_00000001403D46C0(&tLocal8, 1.0f, 1.0f, 1.0f, 1.0f);
        sub_0000000142995D60(5, &tLocal8);
        sub_0000000142995E90(2, 0.0f);
        void* pLocal9;
        sub_0000000142995F60(1, sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f));
        void* pLocal10;
        sub_0000000142995F60(4, sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 1.0f, 1.0f));
        float fLocal11 = *(float*)sub_00000001405EDAB0(&pArg1->n08, &pArg1->n18);
        float fLocal12 = *(float*)sub_00000001405EDAB0(&pArg1->n04, &pArg1->n14);
        Object_1403D4670 tLocal13;
        sub_00000001403D4670(&tLocal13, fLocal12, fLocal11);
        float fLocal14 = *(float*)sub_0000000140547790(&pArg1->n08, &pArg1->n18);
        float fLocal15 = *(float*)sub_0000000140547790(&pArg1->n04, &pArg1->n14);
        Object_1403D4670 tLocal16;
        sub_00000001403D4670(&tLocal16, fLocal15, fLocal14);
        void* pLocal17;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal17), tLocal16.f00 - tLocal13.f00, tLocal16.f04 - tLocal13.f04);
        void* pLocal18;
        sub_0000000142994F80((Object_142994F80*)(&tLocal13), 1, (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f));
        sub_0000000142995050((Object_142995050*)(&pLocal17), 0);
        sub_0000000142991060((void*)"selection_marquee", nullptr, 0xC032B);
        sub_0000000142994530();
        sub_0000000142996030(1);
        sub_0000000142996030(1);
        sub_0000000142996030(1);
        sub_0000000142995E00(1);
        return sub_0000000142995E00(1);
    }
}
