// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_14038C210;
struct Object_14038C210_1;
struct Object_140396180;
struct Object_1405EF150_1;
struct Object_1405EF150_2;
struct Object_140736C30;
struct Object_14073B010;
struct Object_14073B010_1;
struct Object_14073B640;
struct Object_14073B640_1;
struct Object_14073B6D0;
struct Object_14073B830;
struct Object_14073B850;
struct Object_14073B880;
struct Object_14073B8B0;
struct Object_14073B8D0;
struct Object_14073C0F0_1;
struct Object_14073C0F0_2;
struct Object_14073C0F0_3;
struct Object_140737E10;
struct Object_140737E10_1;
struct Object_140737E10_2;
struct Object_140737E10_3;
struct Object_140737E10_4;
struct Object_140737E10_4;
struct Object_140737E10_6;
struct Object_140737E10_7;
struct Object_140737E10_8;
struct Object_140737E10_9;
#pragma pack(push, 1)
struct Object_140737E10
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    void* p34;                          // 0x34
    char _unk0x3C[0x14];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
};
#pragma pack(pop)
struct Object_140737E10_1
{
    void* _unk0x00[3];
};
struct Object_140737E10_2
{
    void* _unk0x00[2];
};
struct Object_140737E10_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140737E10_4
{
    Object_140737E10_4() = default; Object_140737E10_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140737E10_6
{
    Object_140737E10_6() = default;
    Object_140737E10_6(float, float, float, float);   // 0x000000014073ABC0
    // iblis: differs a constructor
    void* _unk0x00[2];
};
struct Object_140737E10_7
{
    Object_140737E10_7() = default; Object_140737E10_7(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_140737E10_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140737E10_9
{
    float f00;                          // 0x00
};

extern void* g_0000000145C837C0;   // 0x0000000145C837C0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_000000014038C210(Object_14038C210*, Object_14038C210_1*);   // 0x000000014038C210
float sub_0000000140396180(Object_140396180*);   // 0x0000000140396180
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
void* sub_00000001405EF150(Object_1405EF150_2*, Object_1405EF150_1*, float);   // 0x00000001405EF150
void sub_0000000140736C30(Object_140736C30*);   // 0x0000000140736C30
float sub_0000000140739980(float);   // 0x0000000140739980
void sub_000000014073AC40(void*);   // 0x000000014073AC40
void sub_000000014073AEF0(void*);   // 0x000000014073AEF0
bool sub_000000014073B010(Object_14073B010*, Object_14073B010_1*);   // 0x000000014073B010
void* sub_000000014073B510(void*, void*, float);   // 0x000000014073B510
void* sub_000000014073B5F0(void*, void*);   // 0x000000014073B5F0
void* sub_000000014073B640(Object_14073B640_1*, Object_14073B640*);   // 0x000000014073B640
void* sub_000000014073B6D0(Object_14073B6D0*);   // 0x000000014073B6D0
float sub_000000014073B830(Object_14073B830*);   // 0x000000014073B830
float sub_000000014073B850(Object_14073B850*);   // 0x000000014073B850
float sub_000000014073B880(Object_14073B880*);   // 0x000000014073B880
float sub_000000014073B8B0(Object_14073B8B0*);   // 0x000000014073B8B0
float sub_000000014073B8D0(Object_14073B8D0*);   // 0x000000014073B8D0
void* sub_000000014073BB90(void*, void*);   // 0x000000014073BB90
void* sub_000000014073C0F0(Object_14073C0F0_1*, Object_14073C0F0_2*, Object_14073C0F0_3*);   // 0x000000014073C0F0
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void* sub_000000014073C1C0(void*);   // 0x000000014073C1C0
void* sub_000000014073C300(void*);   // 0x000000014073C300
void* sub_000000014158F000(void*);   // 0x000000014158F000
void* sub_000000014158F810();   // 0x000000014158F810

// 0x0000000140737E10
void sub_0000000140737E10(Object_140737E10* pArg1, void* pArg2)
{
    void* pLocal1 = g_0000000145C837C0;
    void* pLocal2 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
    void* pLocal3 = sub_000000014037A6E0(pArg2, pArg1->p50);
    float fLocal4 = sub_000000014073C1A0((long long)pLocal3);
    if (fLocal4 >= sub_000000014073B8B0((Object_14073B8B0*)pLocal2))
    {
        if (!pArg1->n30)
        {
            Object_140737E10_1 tLocal5;
            sub_000000014158F000(&tLocal5);
            float fLocal6 = 3.402823466e+38f;
            Object_140737E10_2 tLocal7;
            sub_000000014073AC40(&tLocal7);
            void* pLocal8 = &tLocal5;
            Object_140737E10_3* pLocal9 = (Object_140737E10_3*)sub_000000014073C1C0(pLocal8);
            void* pLocal10 = sub_000000014073C300(pLocal8);
            for (; pLocal9 != pLocal10; pLocal9 = (Object_140737E10_3*)(&pLocal9->n20))
            {
                void* pLocal11 = pLocal9;
                Object_140737E10_4 tLocal12;
                tLocal12 = *(Object_140737E10_4*)pLocal11;
                Object_140737E10_6 tLocal14 = { (float)tLocal12.n00, (float)tLocal12.n04, (float)tLocal12.n08, (float)tLocal12.n0C };
                void* pLocal15;
                void* pLocal13 = sub_000000014073B5F0(&tLocal14, &pLocal15);
                void* pLocal17;
                void* pLocal16 = sub_000000014073BB90(&tLocal14, &pLocal17);
                void* pLocal18 = sub_000000014073C0F0((Object_14073C0F0_1*)(&pArg1->n18), (Object_14073C0F0_2*)pLocal16, (Object_14073C0F0_3*)pLocal13);
                void* pLocal19 = sub_0000000140388C40((Object_140388C40_1*)(&pArg1->n18), (Object_140388C40_2*)(&pLocal18));
                float fLocal20 = sub_0000000140396180((Object_140396180*)(&pLocal19));
                if (fLocal6 > fLocal20)
                {
                    fLocal6 = fLocal20;
                    *(Object_140737E10_4*)(&tLocal7) = *(Object_140737E10_4*)(&tLocal14);
                }
            }
            if (fLocal6 >= sub_0000000140739980(sub_000000014073B880((Object_14073B880*)pLocal2)) && sub_0000000140739980(sub_000000014073B850((Object_14073B850*)pLocal2)) >= fLocal6)
            {
                float fLocal21 = sub_000000014073B8D0((Object_14073B8D0*)pLocal2);
                Object_140737E10_7 tLocal22;
                sub_000000014073B510(&tLocal22, &tLocal7, -fLocal21);
                if (0.0f > tLocal22.f08)
                {
                    void* pLocal23;
                    tLocal22.f00 = ((Object_140737E10_8*)sub_000000014073B640((Object_14073B640_1*)(&tLocal7), (Object_14073B640*)(&pLocal23)))->f00;
                    tLocal22.f08 = 0.0f;
                }
                if (0.0f > tLocal22.f0C)
                {
                    void* pLocal24;
                    tLocal22.f04 = ((Object_140737E10_8*)sub_000000014073B640((Object_14073B640_1*)(&tLocal7), (Object_14073B640*)(&pLocal24)))->f04;
                    tLocal22.f0C = 0.0f;
                }
                void* pLocal26;
                void* pLocal25 = sub_000000014073B5F0(&tLocal22, &pLocal26);
                void* pLocal28;
                void* pLocal27 = sub_000000014073BB90(&tLocal22, &pLocal28);
                void* pLocal29 = sub_000000014073C0F0((Object_14073C0F0_1*)(&pArg1->n18), (Object_14073C0F0_2*)pLocal27, (Object_14073C0F0_3*)pLocal25);
                pArg1->p34 = pLocal29;
                pArg1->n30 = (unsigned char)sub_000000014073B010((Object_14073B010*)(&pArg1->n18), (Object_14073B010_1*)(&pArg1->p34));
            }
            sub_000000014073AEF0(&tLocal5);
        }
        if (pArg1->n30)
        {
            float fLocal30 = 1.0f;
            float fLocal31 = (fLocal4 - sub_000000014073B8B0((Object_14073B8B0*)pLocal2)) / sub_000000014073B830((Object_14073B830*)pLocal2);
            float fLocal32 = ((Object_140737E10_9*)sub_00000001405EDAB0(&fLocal31, &fLocal30))->f00;
            void* pLocal33 = sub_00000001405EF150((Object_1405EF150_2*)(&pArg1->n58), (Object_1405EF150_1*)(&pArg1->p34), sub_0000000140739980(fLocal32));
            void* pLocal34 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal33), (Object_140388C40_2*)(&pArg1->n18));
            pLocal1 = pLocal34;
            sub_000000014038C210((Object_14038C210*)(&pArg1->n18), (Object_14038C210_1*)(&pLocal1));
            pArg1->n30 = (unsigned char)sub_000000014073B010((Object_14073B010*)(&pArg1->n18), (Object_14073B010_1*)(&pArg1->p34));
            sub_0000000140736C30((Object_140736C30*)pArg1);
        }
    }
}
