// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142DCF7B0;
struct Object_142DCF970;
struct Object_142DD1450;
struct Object_142E69D80_1;
struct Object_142E69DF0_1;
struct Result_142DE2750;
struct Value_142DDC9F0;
struct Object_142DA2610;
struct Object_142DA2610_1;
struct Object_142DA2610_2;
struct Object_142DA2610_3;
struct Object_142DA2610_4;
struct Object_142DA2610_5;
struct Object_142DA2610_6;
struct Object_142DA2610_7;
struct Object_142DA2610_8;
struct Result_142DE2750
{
    ~Result_142DE2750();   // 0x0000000142DE2750
    void* _unk0x00;
    char _unk0x08[2040];
};
struct Value_142DDC9F0
{
    // iblis: differs a constructor
    // iblis: differs a destructor
    void* _unk0x00[254];
};
struct ParticleKey
{
    ParticleKey(void*);   // 0x0000000142DDC9F0
    ~ParticleKey();   // 0x0000000142DE3390
    char _unk0x000[0x7F0];
};
struct ParticleEntry
{
    ParticleEntry(ParticleKey&&, int&&);   // 0x0000000142DD0AB0
    ~ParticleEntry();   // 0x0000000142DE2750
    char _unk0x000[0x7F8];
};
struct ParticleEntries
{
    ParticleEntry& PushBack(ParticleEntry&&);   // 0x0000000142DCF7B0
    void* _unk0x00[1];
};
struct Object_142DA2610
{
    void* _unk0x00[3];
};
struct Object_142DA2610_1
{
    void* _unk0x00[3];
};
struct Object_142DA2610_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142DA2610_3
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};
struct Object_142DA2610_4
{
    void* p00;                          // 0x00
};
struct Object_142DA2610_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x57];
    unsigned long long n118;            // 0x118
    unsigned long long n120;            // 0x120
    float f128;                         // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    float f134;                         // 0x134
    int n138;                           // 0x138
    float f13C;                         // 0x13C
    unsigned char n140;                 // 0x140
    char _unk0x141[0x47];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x65F];
    void* p7E8;                         // 0x7E8
};
struct Object_142DA2610_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x57];
    unsigned long long n118;                         // 0x118
    unsigned long long n120;                         // 0x120
    float f128;                         // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    float f134;                         // 0x134
    int n138;                           // 0x138
    float f13C;                         // 0x13C
    unsigned char n140;                 // 0x140
    char _unk0x141[0x47];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x65F];
    void* p7E8;                         // 0x7E8
    int n7F0;                           // 0x7F0
};
struct Object_142DA2610_7
{
    unsigned char n00;                  // 0x00
};
struct Object_142DA2610_8
{
    void* p00;                          // 0x00
};

extern char g_000000014B01CAA0[];   // 0x000000014B01CAA0
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
float sub_000000014102B800(float, float);   // 0x000000014102B800
void* sub_0000000142DCCAF0(void*, void*);   // 0x0000000142DCCAF0
// iblis: differs an object made on the spot is handed on
void* sub_0000000142DCF970(Object_142DCF970*, Object_142DCF970*, void*);   // 0x0000000142DCF970
// iblis: differs it hands back a struct
double sub_0000000142DD1340(int, int);   // 0x0000000142DD1340
double sub_0000000142DD1380(unsigned long long, int);   // 0x0000000142DD1380
void* sub_0000000142DD1450(void**, Object_142DD1450*, Object_142DD1450*, void*, unsigned char);   // 0x0000000142DD1450
// iblis: differs the caller passes 1 byte
void* sub_0000000142DD4720(void*, void*);   // 0x0000000142DD4720
void sub_0000000142DDB8B0(void*);   // 0x0000000142DDB8B0
void sub_0000000142DDBA30(void*, void*);   // 0x0000000142DDBA30
void* sub_0000000142DDBA90(void*);   // 0x0000000142DDBA90
// iblis: differs an object made on the spot is handed on
void sub_0000000142DE2BA0(void*);   // 0x0000000142DE2BA0
void sub_0000000142DE2C20(void*);   // 0x0000000142DE2C20
void sub_0000000142DE4360(void*, void*);   // 0x0000000142DE4360
void sub_0000000142DE4390(void*, void*);   // 0x0000000142DE4390
void* sub_0000000142E682F0(void*);   // 0x0000000142E682F0
void* sub_0000000142E68460(void*);   // 0x0000000142E68460
void* sub_0000000142E684C0(void*);   // 0x0000000142E684C0
// iblis: differs the library's own name and prototype
void* sub_0000000142E69B60(void*);   // 0x0000000142E69B60
void* sub_0000000142E69D80(Object_142E69D80_1*);   // 0x0000000142E69D80
void* sub_0000000142E69DF0(Object_142E69DF0_1*);   // 0x0000000142E69DF0

// 0x0000000142DA2610
void* sub_0000000142DA2610(void* pArg1, void* pArg2)
{
    Object_142DA2610 tLocal1;
    sub_0000000142DDBA90(&tLocal1);
    Object_142DA2610_1 tLocal2;
    sub_0000000142DDB8B0(&tLocal2);
    void* pLocal3 = g_000000014B01CAA0;
    Object_142DA2610_2* pLocal4 = (Object_142DA2610_2*)sub_0000000142E682F0(pLocal3);
    void* pLocal5 = sub_0000000142E69B60(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_142DA2610_2*)(&pLocal4->n18))
    {
        void* pLocal6 = pLocal4;
        void* pLocal7 = pLocal6;
        Object_142DA2610_3* pLocal8 = (Object_142DA2610_3*)sub_0000000142E684C0(pLocal7);
        void* pLocal9 = sub_0000000142E69DF0((Object_142E69DF0_1*)pLocal7);
        for (; pLocal8 != pLocal9; pLocal8 = (Object_142DA2610_3*)(&pLocal8->n7F0))
        {
            Object_142DA2610_5* pLocal10 = (Object_142DA2610_5*)pLocal8;
            void* pLocal12;
            void* pLocal11 = ((Object_142DA2610_4*)sub_0000000142DD4720(&pLocal12, pLocal10))->p00;
            void* pLocal13 = pLocal11;
            void* pLocal14 = sub_0000000142E69D80((Object_142E69D80_1*)(&tLocal2));
            void* pLocal15 = sub_0000000142E68460(&tLocal2);
            void* pLocal16 = sub_0000000142DCF970((Object_142DCF970*)pLocal15, (Object_142DCF970*)pLocal14, pLocal13);
            Object_142DA2610_6* pLocal20 = (Object_142DA2610_6*)&(pLocal16 != sub_0000000142E69D80((Object_142E69D80_1*)(&tLocal2)) ? *(ParticleEntry*)pLocal16 : ((ParticleEntries*)&tLocal2)->PushBack(ParticleEntry(ParticleKey(pLocal10->p00), 0)));
            ++pLocal20->n7F0;
            unsigned long long nAdded118 = (unsigned long long)sub_0000000142DD1380(pLocal10->n118, 2);
            unsigned long long nBefore118 = pLocal20->n118;
            pLocal20->n118 = nBefore118 + nAdded118;
            unsigned long long nAdded120 = (unsigned long long)sub_0000000142DD1380(pLocal10->n120, 2);
            unsigned long long nBefore120 = pLocal20->n120;
            pLocal20->n120 = nBefore120 + nAdded120;
            float fLocal21 = sub_000000014102B800(pLocal10->f128, 2.0f);
            float fLocal22 = pLocal20->f128;
            pLocal20->f128 = fLocal22 + fLocal21;
            int nLocal23 = (int)sub_0000000142DD1340(pLocal10->n12C, 2);
            int nLocal24 = pLocal20->n12C;
            pLocal20->n12C = nLocal24 + nLocal23;
            int nLocal25 = (int)sub_0000000142DD1340(pLocal10->n130, 2);
            int nLocal26 = pLocal20->n130;
            pLocal20->n130 = nLocal26 + nLocal25;
            float fLocal27 = sub_000000014102B800(pLocal10->f134, 2.0f);
            float fLocal28 = pLocal20->f134;
            pLocal20->f134 = fLocal28 + fLocal27;
            int nLocal29 = (int)sub_0000000142DD1340(pLocal10->n138, 2);
            int nLocal30 = pLocal20->n138;
            pLocal20->n138 = nLocal30 + nLocal29;
            float fLocal31 = sub_000000014102B800(pLocal10->f13C, 2.0f);
            float fLocal32 = pLocal20->f13C;
            pLocal20->f13C = fLocal32 + fLocal31;
            sub_0000000140F67B60(&pLocal20->n08, &pLocal10->n08);
            sub_0000000140BC8B20(&pLocal20->nC0, &pLocal10->nC0);
            pLocal20->p7E8 = pLocal10->p7E8;
            sub_0000000142DE4360(&pLocal20->n140, &pLocal10->n140);
            sub_0000000142DE4390(&pLocal20->n188, &pLocal10->n188);
        }
    }
    Object_142DA2610_7 tLocal34 = {};
    unsigned char nLocal33 = tLocal34.n00;
    unsigned char nLocal35 = nLocal33;
    unsigned char nLocal36 = nLocal35;
    void* pLocal38;
    void* pLocal37 = ((Object_142DA2610_8*)sub_0000000142DCCAF0(&pLocal38, &tLocal1))->p00;
    void* pLocal39 = pLocal37;
    void* pLocal40 = pLocal39;
    void* pLocal41 = sub_0000000142E69D80((Object_142E69D80_1*)(&tLocal2));
    void* pLocal42 = sub_0000000142E68460(&tLocal2);
    void* pLocal43;
    sub_0000000142DD1450(&pLocal43, (Object_142DD1450*)pLocal42, (Object_142DD1450*)pLocal41, pLocal40, nLocal36);
    sub_0000000142DDBA30(pArg2, &tLocal1);
    sub_0000000142DE2BA0(&tLocal2);
    sub_0000000142DE2C20(&tLocal1);
    return pArg2;
}
