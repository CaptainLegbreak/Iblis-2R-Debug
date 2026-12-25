// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14087AF80;
struct Object_14087CD90_1;
struct Object_14087D650_7;
struct Object_140880620;
struct Object_14087CAF0;
struct Object_14087CAF0_1;
struct Object_14087CAF0_2;
struct Object_14087CAF0_3;
struct Object_14087CAF0_4;
struct Object_14087CAF0_5;
struct Object_14087CAF0
{
    void* _unk0x00[2];
};
struct Object_14087CAF0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3D7];
    float f3D8;                         // 0x3D8
    float f3DC;                         // 0x3DC
};
struct Object_14087CAF0_2
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_14087CAF0_3
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_14087CAF0_4
{
    long long _unk0x00[64];
};
struct Object_14087CAF0_5
{
    void* _unk0x00[6];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
unsigned char sub_000000014036B020();   // 0x000000014036B020
bool sub_000000014036B090();   // 0x000000014036B090
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void sub_000000014087AF80(Object_14087AF80*, unsigned char);   // 0x000000014087AF80
void sub_000000014087CD90(Object_14087CD90_1*);   // 0x000000014087CD90
void sub_000000014087CDF0(void*);   // 0x000000014087CDF0
void sub_000000014087D650(Object_14087D650_7*);   // 0x000000014087D650
void* sub_0000000140880620(Object_140880620*, void*);   // 0x0000000140880620
bool sub_0000000140880660(void*);   // 0x0000000140880660
void sub_0000000140880680(void*);   // 0x0000000140880680
void sub_000000014294E1E0();   // 0x000000014294E1E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
void* sub_000000014298EB50();   // 0x000000014298EB50
void* sub_00000001429956A0(void*);   // 0x00000001429956A0
float sub_00000001429961D0();   // 0x00000001429961D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142996F70(void*);   // 0x0000000142996F70
void sub_0000000142997060(void*);   // 0x0000000142997060
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
// iblis: differs the object is seen here through a placeholder type of this unit
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30

// one object in the frame
struct Group_14087CAF0_6
{
    unsigned char nLocal6;
    float fLocal7;
};

// 0x000000014087CAF0
void sub_000000014087CAF0(Object_14087CAF0_1* pArg1)
{
    if (!sub_000000014298EB50())
    {
        return;
    }
    if (!sub_000000014036B090())
    {
        Object_14087CAF0 tLocal1;
        sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Need to be in a game");
        if (sub_0000000140880660(&pArg1->n00))
        {
            sub_0000000140880680(&pArg1->n00);
        }
        return;
    }
    if (!sub_0000000140880660(&pArg1->n00))
    {
        unsigned char nLocal2 = sub_000000014036B020();
        void* pLocal3 = pArg1;
        sub_000000014087AF80((Object_14087AF80*)pLocal3, nLocal2);
        if (!sub_0000000140880660(&pArg1->n00))
        {
            return;
        }
        sub_000000014087CD90((Object_14087CD90_1*)pArg1);
    }
    void* pLocal5;
    Object_14087CAF0_2* pLocal4 = (Object_14087CAF0_2*)sub_00000001429956A0(&pLocal5);
    pArg1->f3DC = pLocal4->f04 - 2.0f * sub_00000001429961D0();
    sub_000000014087CDF0(pArg1);
    sub_0000000142996790(0.0f, 0.0f);
    sub_000000014087D650((Object_14087D650_7*)pArg1);
    Group_14087CAF0_6 tGroup6;

    sub_0000000142996F70(&tGroup6.nLocal6);
    tGroup6.fLocal7 += 5.0f;
    Object_14087CAF0_3 tLocal8;
    sub_000000014299A6C0(&tLocal8, (void*)"Spawn Command:", 0, 0, -1.0f);
    void* pLocal9;
    sub_0000000142997060(sub_00000001403D4670((Object_1403D4670*)(&pLocal9), pArg1->f3D8 - tLocal8.f00 - 5.0f, tGroup6.fLocal7));
    sub_000000014294E1E0();
    sub_000000014294E2D0((void*)"Spawn Command:");
    sub_0000000142996790(0.0f, 10.0f);
    void* pLocal10 = pArg1;
    Object_14087CAF0_4 tLocal11;
    Object_14087CAF0_5 tLocal12;
    bcStrCopy(&tLocal11, 512, c_str(sub_0000000140880620((Object_140880620*)pLocal10, &tLocal12)));
    FreeBuffer(*(Buffer*)(&tLocal12));
    sub_00000001429538D0((void*)"##spawnCommand", &tLocal11, (void*)512, 0x4000, 0, 0);
}
