// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_140865BA0;
struct Object_14087A1A0;
struct Object_14087BCB0;
struct Object_1408EE5F0;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995050;
struct Object_14087D530;
struct Object_14087D530_1;
struct Object_14087D530_2;
struct Object_14087D530_3;
struct Object_14087D530
{
    double f00;                         // 0x00
};
struct Object_14087D530_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14087D530_2
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x28F];
    unsigned char n410;                 // 0x410
    char _unk0x411[0x27];
    unsigned char n438;                 // 0x438
    char _unk0x439[0x7];
    unsigned char n440;                 // 0x440
};
struct Object_14087D530_3
{
    void* _unk0x00[2];
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014087A1A0(Object_14087A1A0*, Object_140865BA0*);   // 0x000000014087A1A0
void sub_000000014087BCB0(Object_14087BCB0*, void*);   // 0x000000014087BCB0
void* sub_00000001408EE5F0(Object_1408EE5F0*);   // 0x00000001408EE5F0
void* sub_000000014298EB80();   // 0x000000014298EB80
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_00000001429979B0();   // 0x00000001429979B0
float sub_0000000142997BE0();   // 0x0000000142997BE0
bool sub_0000000142997E50(void*, int);   // 0x0000000142997E50

// 0x000000014087D530
void sub_000000014087D530(Object_14087D530_2* pArg1)
{
    Object_14087D530 tLocal1;
    *(void**)&tLocal1.f00 = ((Object_14087D530_1*)sub_000000014298EB80())->p08;
    *(float*)&*(int*)((char*)&tLocal1 + 0) = (float)((double)(*(float*)&*(int*)((char*)&tLocal1 + 0)) * 0.5);
    *(float*)&*(int*)((char*)&tLocal1 + 4) = (float)((double)(*(float*)&*(int*)((char*)&tLocal1 + 4)) * 0.5);
    sub_0000000142995050((Object_142995050*)(&pArg1->n438), 1);
    Object_14087D530_3 tLocal2;
    sub_0000000142994F80((Object_142994F80*)(&tLocal1), 8, (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal2), 0.5f, 0.5f));
    if (sub_0000000142997E50(c_str(&pArg1->n410), 1))
    {
        void* pLocal3 = sub_00000001408EE5F0((Object_1408EE5F0*)(&pArg1->n180));
        if (pLocal3)
        {
            void* pLocal4 = pArg1;
            sub_000000014087BCB0((Object_14087BCB0*)pLocal4, pLocal3);
            void* pLocal5 = &pArg1->n440;
            sub_000000014087A1A0((Object_14087A1A0*)pLocal5, (Object_140865BA0*)pLocal3);
            sub_0000000142997BE0();
        }
        sub_00000001429979B0();
    }
}
