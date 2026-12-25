// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_14087BD20;
struct Registry_1409A3300;
struct Object_14087D650;
struct Object_14087D650_1;
struct Object_14087D650_2;
struct Object_14087D650;
struct Object_14087D650_4;
struct Object_14087D650;
struct Object_14087D650_6;
struct Object_14087D650_7;
struct Object_14087D650_8;
struct Object_14087D650_9;
struct Object_14087D650_10;
struct Object_14087D650_11;
struct Object_14087D650;
struct Object_14087D650
{
    void* _unk0x00[2];
};
struct Object_14087D650_2
{
    long long _unk0x00[2];
};
struct Object_14087D650_1
{
    char _unk0x00[0xB8];
    Object_14087D650_2 aB8[1];
};
struct Object_14087D650_4
{
    void* _unk0x00[2];
};
struct Object_14087D650_6
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_14087D650_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14087D650_8
{
    long long _unk0x00[5];
};
struct Object_14087D650_9
{
    void* _unk0x00[5];
};
struct Object_14087D650_10
{
    void* _unk0x00[5];
};
struct Object_14087D650_11
{
    void* _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140868380(void*, void*);   // 0x0000000140868380
void* sub_000000014087BD00(void*);   // 0x000000014087BD00
bool sub_000000014087BF30(void*, int);   // 0x000000014087BF30
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014087D240(Object_14087BD20*);   // 0x000000014087D240
void sub_000000014087DF20(void*, Buffer*, int, unsigned char);   // 0x000000014087DF20
int sub_0000000140880600(void*);   // 0x0000000140880600
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
void* sub_000000014298EBD0();   // 0x000000014298EBD0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void* sub_00000001429956A0(void*);   // 0x00000001429956A0
float sub_00000001429961D0();   // 0x00000001429961D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
void bcStrCopy(Registry_1409A3300*, int, void*);   // 0x0000000143776A30

// 0x000000014087D650
void sub_000000014087D650(Object_14087D650_7* pArg1)
{
    Object_14087D650 tLocal1;
    tLocal1 = *(Object_14087D650*)(&((Object_14087D650_1*)sub_000000014298EBD0())->aB8[2]);
    Object_14087D650_4 tLocal2;
    Object_14087D650 tLocal3;
    tLocal3 = *(Object_14087D650*)sub_00000001403D46C0(&tLocal2, 0.200000003f, 0.200000003f, 0.200000003f, 1.0f);
    *(Object_14087D650*)(&((Object_14087D650_1*)sub_000000014298EBD0())->aB8[3]) = tLocal3;
    void* pLocal5;
    Object_14087D650_6* pLocal4 = (Object_14087D650_6*)sub_00000001429956A0(&pLocal5);
    void* pLocal6;
    sub_00000001429946F0((void*)"propertyPanel", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, pLocal4->f04 - 2.0f * sub_00000001429961D0()), 0, 0);
    sub_0000000142996A50();
    sub_00000001429968F0(10.0f);
    void* pLocal7 = sub_000000014087BD00(&pArg1->n00);
    if (pLocal7)
    {
        sub_000000014294E2D0((void*)"Item Code: ");
        sub_0000000142996790(0.0f, -1.0f);
        char aLocal8[32];
        Object_14087D650_8 tLocal9;
        bcStrCopy((Registry_1409A3300*)aLocal8, 32, sub_000000014033DC20(sub_0000000140868380(pLocal7, &tLocal9)));
        FreeBuffer(*(Buffer*)(&tLocal9));
        sub_00000001429538D0((void*)"##itemCode", aLocal8, (void*)32, 0x4000, 0, 0);
        sub_000000014087D240((Object_14087BD20*)pArg1);
        if (sub_0000000140880600(&pArg1->n00) == 4 || sub_0000000140880600(&pArg1->n00) == 6)
        {
            bool nLocal10 = sub_0000000140880600(&pArg1->n00) == 6;
            Object_14087D650_9 tLocal12;
            void* pLocal11 = &tLocal12;
            unsigned char nLocal13;
            sub_000000014087DF20(pArg1, (Buffer*)sub_00000001403353E0(pLocal11, (void const*)"Prefixes", (unsigned long long)sub_0000000140335370(&nLocal13)), 1, (unsigned char)nLocal10);
            Object_14087D650_10 tLocal15;
            void* pLocal14 = &tLocal15;
            unsigned char nLocal16;
            sub_000000014087DF20(pArg1, (Buffer*)sub_00000001403353E0(pLocal14, (void const*)"Suffixes", (unsigned long long)sub_0000000140335370(&nLocal16)), 2, (unsigned char)nLocal10);
        }
        void* pLocal17 = pArg1;
        if (sub_000000014087BF30(pLocal17, 3))
        {
            Object_14087D650_11 tLocal19;
            void* pLocal18 = &tLocal19;
            unsigned char nLocal20;
            sub_000000014087DF20(pArg1, (Buffer*)sub_00000001403353E0(pLocal18, (void const*)"Auto Affixes", (unsigned long long)sub_0000000140335370(&nLocal20)), 3, 0);
            sub_00000001429968F0(10.0f);
            sub_000000014294E2D0((void*)"Note: Currently can't spawn with specific auto affixes.");
            sub_000000014294E2D0((void*)"the above are for informational purposes only");
            sub_00000001429969A0(10.0f);
        }
    }
    sub_0000000142996C10();
    sub_00000001429947C0();
    Object_14087D650 tLocal21;
    tLocal21 = tLocal1;
    *(Object_14087D650*)(&((Object_14087D650_1*)sub_000000014298EBD0())->aB8[3]) = tLocal21;
}
