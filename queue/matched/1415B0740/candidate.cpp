// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14038FF10;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_140728670;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0740;
struct Object_1415B0740_1;
struct Object_1415B0740_2;
struct Object_1415B0740_3;
struct Object_1415B0740_4;
struct Object_1415B0740_5;
struct Object_1415B0740_6;
struct Object_1415B0740_7;
struct Object_1415B0740_8;
struct Object_1415B0740_9;
struct Object_1415B0740
{
    void* _unk0x00[2];
};
struct Object_1415B0740_1
{
    void* _unk0x00[2];
};
struct Object_1415B0740_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1415B0740_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1415B0740_4
{
    void* _unk0x00[2];
};
struct Object_1415B0740_5
{
    void* _unk0x00[2];
};
struct Object_1415B0740_6
{
    void* _unk0x00[2];
};
struct Object_1415B0740_7
{
    long long _unk0x00[2];
};
struct Object_1415B0740_8
{
    void* _unk0x00[2];
};
struct Object_1415B0740_9
{
    void* _unk0x00[2];
};

extern char g_0000000145FA2078[];   // 0x0000000145FA2078
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
float sub_000000014069E330(Object_14069E330*);   // 0x000000014069E330
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void* sub_00000001415B3CD0(void*, void*, float);   // 0x00000001415B3CD0
void* sub_00000001415B4830(void*, void*, void*);   // 0x00000001415B4830

namespace Widget {
// 0x00000001415B0740
void* GetBoundingRectOfChildren(Object_1415B0740_2* pArg1, void* pArg2)
{
    Object_1415B0740 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FA2078, 1);
    Object_1415B0740_1 tLocal2;
    sub_000000014041BE00(&tLocal2);
    unsigned char nLocal3 = 1;
    void* pLocal4 = &pArg1->n58;
    Object_1415B0740_3* pLocal5 = (Object_1415B0740_3*)sub_00000001415991D0(pLocal4);
    void* pLocal6 = sub_0000000141599280(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1415B0740_3*)(&pLocal5->n08))
    {
        void* pLocal7 = pLocal5;
        if (!sub_000000014038FF10((Object_14038FF10*)sub_000000014069DE00(pLocal7)))
        {
            continue;
        }
        void* pLocal8 = sub_000000014069DE00(pLocal7);
        Object_1415B0740_4 tLocal9;
        Widget::GetBoundingRectOfChildren((Object_1415B0740_2*)pLocal8, &tLocal9);
        void* pLocal10 = sub_000000014069DE00(pLocal7);
        Object_1415B0740_5 tLocal11;
        GetRect((Object_1415B0990*)pLocal10, (Object_1415B0990_2*)(&tLocal11));
        void* pLocal13;
        void* pLocal12 = sub_000000014041E570((Object_14041E570_1*)(&tLocal11), (Object_14041E570*)(&pLocal13));
        void* pLocal15;
        void* pLocal14 = sub_000000014041E570((Object_14041E570_1*)(&tLocal9), (Object_14041E570*)(&pLocal15));
        void* pLocal16 = sub_00000001403576C0((Object_1403576C0_1*)pLocal14, (Object_1403576C0_2*)pLocal12);
        sub_0000000140728670((Object_140728670*)(&tLocal9), pLocal16);
        Object_1415B0740_6 tLocal18;
        void* pLocal17 = sub_00000001415B4830(&tLocal18, &tLocal11, &tLocal9);
        float fLocal19 = sub_000000014069E330((Object_14069E330*)sub_000000014069DE00(pLocal7));
        Object_1415B0740_8 tLocal20;
        *(Object_1415B0740_7*)(&tLocal11) = *(Object_1415B0740_7*)sub_00000001415B3CD0(pLocal17, &tLocal20, fLocal19);
        if (nLocal3)
        {
            nLocal3 = 0;
            *(Object_1415B0740_7*)(&tLocal2) = *(Object_1415B0740_7*)(&tLocal11);
        }
        else
        {
            Object_1415B0740_9 tLocal21;
            *(Object_1415B0740_7*)(&tLocal2) = *(Object_1415B0740_7*)sub_00000001415B4830(&tLocal21, &tLocal2, &tLocal11);
        }
    }
    *(Object_1415B0740_7*)pArg2 = *(Object_1415B0740_7*)(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
}
