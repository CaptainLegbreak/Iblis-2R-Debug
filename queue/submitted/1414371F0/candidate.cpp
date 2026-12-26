// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14033A3B0;
struct Object_140680A10;
struct Object_141438090_1;
struct Object_1414388B0;
struct Object_141438920_1;
struct Object_14143A730;
struct Temp;
struct Object_1414371F0;
struct Object_1414371F0_1;
struct Object_1414371F0_2;
struct Object_1414371F0_3;
struct Object_1414371F0_4;
struct Object_1414371F0_5;
struct Object_1414371F0_6;
struct Object_1414371F0_7;
struct Object_1414371F0_8;
struct Object_1414371F0_9;
struct Object_1414371F0_10;
struct Object_1414371F0_10;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1414371F0
{
    void* _unk0x00[2];
};
struct Object_1414371F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x197];
    void* p198;                         // 0x198
};
struct Object_1414371F0_2
{
    void* p00;                          // 0x00
};
struct Object_1414371F0_3
{
    long long _unk0x00[1];
};
struct Object_1414371F0_4
{
    long long _unk0x00[52];
};
struct Object_1414371F0_5
{
    long long _unk0x00[52];
};
struct Object_1414371F0_6
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1414371F0_7
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};
struct Object_1414371F0_8
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1414371F0_9
{
    void* _unk0x00[2];
};
struct Object_1414371F0_10
{
    int _unk0x00[3];
};

struct Temp_140679190
{
    ~Temp_140679190();   // 0x0000000140679190
    void* aData[2];
};
struct Maker_1413ED410
{
    Temp_140679190 Make();   // 0x00000001413ED410
    // iblis: differs a constructor
};
struct First_1413ED410 { Maker_1413ED410 m00; };
struct Class_14143DD60
{
    void* sub_000000014143DD60(void*);   // 0x000000014143DD60
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern char g_0000000145EC6770[];   // 0x0000000145EC6770
extern float g_0000000149A03D40;   // 0x0000000149A03D40
extern float g_0000000149A03D44;   // 0x0000000149A03D44
extern float g_0000000149A03D48;   // 0x0000000149A03D48
extern float g_0000000149A03D4C;   // 0x0000000149A03D4C
extern char g_000000014AAC3DF0[];   // 0x000000014AAC3DF0
extern int g_000000014AAC3E44;   // 0x000000014AAC3E44
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001404ED080(void*, void*);   // 0x00000001404ED080
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void* sub_0000000140528B50(float*, float*, void*);   // 0x0000000140528B50
void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
float sub_00000001405352B0(void*);   // 0x00000001405352B0
long long sub_00000001405EEF90(char*);   // 0x00000001405EEF90
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001406E3D00(void*, float, float);   // 0x00000001406E3D00
void sub_000000014101DEE0(void*);   // 0x000000014101DEE0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_00000001410C7200(void*, void*, void*);   // 0x00000001410C7200
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
bool sub_0000000141422BB0(void*, void*);   // 0x0000000141422BB0
Object_1414371F0_10 sub_0000000141436970(void*, void*, void*, int);   // 0x0000000141436970
// iblis: differs it hands back a struct
bool sub_0000000141438090(Object_141438090_1*);   // 0x0000000141438090
void sub_0000000141438490(void*, void*, void*);   // 0x0000000141438490
unsigned char sub_00000001414388B0(Object_1414388B0*);   // 0x00000001414388B0
bool sub_0000000141438920(Object_141438920_1*, void*);   // 0x0000000141438920
bool sub_0000000141438A50(void*, void*);   // 0x0000000141438A50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_000000014143A730(Object_14143A730*, void*);   // 0x000000014143A730
bool sub_000000014143A490(const Temp_140679190&, const Temp_140679190&);   // 0x000000014143A490
bool sub_000000014143A630(void*, void*);   // 0x000000014143A630
void* sub_000000014143C960(void*, void*);   // 0x000000014143C960
void sub_000000014143CDF0(void*, void*, void*);   // 0x000000014143CDF0
void* sub_000000014143D5F0(void*);   // 0x000000014143D5F0
void sub_000000014143D6A0(void*);   // 0x000000014143D6A0
void sub_000000014143D950(void*, void*);   // 0x000000014143D950
void* sub_000000014143F130(void*, void*);   // 0x000000014143F130
void* sub_000000014143FE50(void*);   // 0x000000014143FE50
void sub_000000014143FEC0(void*);   // 0x000000014143FEC0
bool sub_000000014143FF80(void*);   // 0x000000014143FF80
void* sub_0000000141440000(void*);   // 0x0000000141440000
void sub_0000000141440170(void*, void*);   // 0x0000000141440170
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0
extern "C" float floorf(float);

namespace PointOfInterest { void UpdatePointsOfInterest(void* pArg1, void* pArg2, Object_1414371F0_1* pArg3); }
// 0x00000001414371F0
void PointOfInterest::UpdatePointsOfInterest(void* pArg1, void* pArg2, Object_1414371F0_1* pArg3)
{
    Object_1414371F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145EC6770, 1);
    if (sub_0000000141438090((Object_141438090_1*)pArg3))
    {
        void* pLocal2;
        if (sub_00000001404ED080(&pArg3->p198, sub_00000001404EDCB0(&pLocal2)))
        {
            int nLocal3 = 8;
            float fLocal4 = (float)g_000000014AAC3E44 / 8.0f * 0.25f;
            float fLocal5;
            sub_0000000140528B50(&fLocal5, &fLocal4, 0);
            void* pLocal7;
            void* pLocal6 = sub_000000014143C960(&pLocal7, &fLocal5);
            void* pLocal9;
            void* pLocal8 = sub_00000001404EDCB0(&pLocal9);
            void* pLocal10;
            *(Object_1414371F0_3*)&pArg3->p198 = *(Object_1414371F0_3*)&((Object_1414371F0_2*)sub_00000001410C7200(&pLocal10, pLocal8, pLocal6))->p00;
            g_000000014AAC3E44 = (g_000000014AAC3E44 + 1) % 8;
        }
        int nLocal12;
        void* pLocal13;
        void* pLocal14;
        float fLocal11 = sub_00000001405352B0(sub_000000014052DBB0(&nLocal12, sub_00000001404ED0E0(&pLocal13, sub_00000001419EA9C0(&pLocal14), &pArg3->p198)));
        float fLocal15 = floorf(fLocal11 / 0.25f);
        float fLocal16 = fLocal15 * 0.25f;
        void* pLocal17;
        float fLocal18;
        sub_000000014143F130(&pArg3->p198, sub_000000014143C960(&pLocal17, sub_0000000140528B50(&fLocal18, &fLocal16, 0)));
        void* pLocal19 = (void*)sub_00000001405EEF90((char*)sub_000000014107FCD0());
        if (sub_0000000141422BB0(pLocal19, pArg1))
        {
            Object_1414371F0_4 tLocal20;
            sub_000000014143D5F0(&tLocal20);
            sub_000000014143D950(&tLocal20, &pArg3->n00);
            sub_000000014143FEC0(&pArg3->n00);
            Object_1414371F0_5 tLocal21;
            sub_000000014143D5F0(&tLocal21);
            sub_0000000141438490(pArg1, pArg2, &tLocal21);
            void* pLocal22 = &tLocal21;
            Object_1414371F0_6* pLocal23 = (Object_1414371F0_6*)sub_000000014143FE50(pLocal22);
            void* pLocal24 = sub_0000000141440000(pLocal22);
            for (; pLocal23 != pLocal24; pLocal23 = (Object_1414371F0_6*)(&pLocal23->n30))
            {
                void* pLocal25 = pLocal23;
                if (sub_0000000141438920((Object_141438920_1*)pLocal25, &tLocal20) || sub_0000000141438A50(pLocal25, pArg2))
                {
                    void* pLocal26 = pArg3;
                    sub_0000000141440170(pLocal26, pLocal25);
                }
            }
            void* pLocal27;
            sub_000000014143D6A0(&pLocal27);
            if (!sub_000000014143FF80(&tLocal20))
            {
                pLocal27 = ((Class_14143DD60*)(&tLocal20))->sub_000000014143DD60(0);
            }
            void* pLocal28 = pLocal27;
            void* pLocal29 = pLocal28;
            void* pLocal30 = sub_0000000141440000(&pArg3->n00);
            void* pLocal31 = sub_000000014143FE50(&pArg3->n00);
            sub_000000014143CDF0(pLocal31, pLocal30, pLocal29);
            if (sub_00000001414388B0((Object_1414388B0*)pArg3))
            {
                void* pLocal32 = pArg3;
                Object_1414371F0_8* pLocal33 = (Object_1414371F0_8*)((Class_14143DD60*)pLocal32)->sub_000000014143DD60(0);
                void* pLocal34;
                if (sub_000000014143FF80(&tLocal20) || sub_000000014143A490(((Maker_1413ED410*)((Class_14143DD60*)(&tLocal20))->sub_000000014143DD60(0))->Make(), ((First_1413ED410*)pLocal33)->m00.Make()) || sub_000000014143A630(sub_00000001419EA9C0(&pLocal34), &((Object_1414371F0_7*)((Class_14143DD60*)(&tLocal20))->sub_000000014143DD60(0))->n18))
                {
                    void* pLocal35;
                    sub_00000001406E3D00(&pLocal35, g_0000000149A03D40, g_0000000149A03D44);
                    float fLocal36 = sub_000000014143A730((Object_14143A730*)(&pLocal35), g_000000014AAC3DF0);
                    float fLocal37;
                    sub_0000000140528B50(&fLocal37, &fLocal36, 0);
                    void* pLocal39;
                    void* pLocal38 = sub_000000014143C960(&pLocal39, &fLocal37);
                    void* pLocal41;
                    void* pLocal40 = sub_00000001419EA9C0(&pLocal41);
                    void* pLocal42;
                    *(Object_1414371F0_3*)&pLocal33->p10 = *(Object_1414371F0_3*)&((Object_1414371F0_2*)sub_00000001410C7200(&pLocal42, pLocal40, pLocal38))->p00;
                    void* pLocal43;
                    sub_00000001406E3D00(&pLocal43, g_0000000149A03D48, g_0000000149A03D4C);
                    float fLocal44 = sub_000000014143A730((Object_14143A730*)(&pLocal43), g_000000014AAC3DF0);
                    float fLocal45;
                    sub_0000000140528B50(&fLocal45, &fLocal44, 0);
                    void* pLocal46;
                    void* pLocal47;
                    *(Object_1414371F0_3*)&pLocal33->p18 = *(Object_1414371F0_3*)&((Object_1414371F0_2*)sub_00000001410C7200(&pLocal46, &pLocal33->p10, sub_000000014143C960(&pLocal47, &fLocal45)))->p00;
                }
            }
            sub_000000014101DEE0(&tLocal21);
            sub_000000014101DEE0(&tLocal20);
        }
        else
        {
            sub_000000014143FEC0(&pArg3->n00);
        }
    }
    else
    {
        if (sub_00000001414388B0((Object_1414388B0*)pArg3) && sub_000000014067AF70((void*)&(const Temp_140679190&)((Maker_1413ED410*)((Class_14143DD60*)(&pArg3->n00))->sub_000000014143DD60(0))->Make()))
        {
            void* pLocal48 = pArg3;
            void* pLocal49 = ((Class_14143DD60*)pLocal48)->sub_000000014143DD60(0);
            Temp_140679190 tLocal50 = ((Maker_1413ED410*)pLocal49)->Make();
            if (sub_000000014067AF70(&tLocal50))
            {
                void* pLocal51 = (void*)sub_00000001405EEF90((char*)sub_000000014107FCD0());
                if (sub_0000000141422BB0(pLocal51, pArg1))
                {
                    void* pLocal52 = sub_000000014113E6F0(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal50)));
                    Object_1414371F0_10 tLocal53 = sub_0000000141436970(pLocal52, pArg2, &tLocal50, 0);
                    void* pLocal54 = pArg3;
                    *(Object_1414371F0_10*)(&((Object_1414371F0_7*)((Class_14143DD60*)pLocal54)->sub_000000014143DD60(0))->n20) = tLocal53;
                }
                else
                {
                    sub_000000014143FEC0(&pArg3->n00);
                }
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
