// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388AC0_1;
struct Object_14038C210;
struct Object_14038C210_1;
struct Object_14040E7A0_1;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140508E30;
struct Object_140534B10;
struct Object_140736C30;
struct Object_14073B3B0;
struct Object_14073B640;
struct Object_14073B640_1;
struct Object_14073B6D0;
struct Object_14073B6F0;
struct Object_14073B900;
struct Object_14073B950;
struct Object_14073B970;
struct Unit_14019F160;
struct Object_140737910;
struct Object_140737910_1;
struct Object_140737910_2;
struct Object_140737910_3;
struct Object_140737910_4;
struct Object_140737910_4;
struct Object_140737910_6;
struct Object_140737910_7;
struct Object_140737910_8;
struct Object_140737910_9;
struct Object_140737910_10;
struct Object_140737910_11;
struct Object_140737910_12;
struct Object_140737910
{
    double f00;                         // 0x00
};
struct Object_140737910_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    double f18;                         // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140737910_2
{
    void* _unk0x00[4];
};
struct Object_140737910_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140737910_4
{
    Object_140737910_4() = default; Object_140737910_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140737910_6
{
    Object_140737910_6() = default;
    Object_140737910_6(float, float, float, float);   // 0x000000014073ABC0
    // iblis: differs a constructor
    void* _unk0x00[1];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_140737910_7
{
    void* _unk0x00[2];
};
struct Object_140737910_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140737910_9
{
    float f00;                          // 0x00
};
struct Object_140737910_10
{
    void* p00;                          // 0x00
};
struct Object_140737910_11
{
    float f00;                          // 0x00
};
struct Object_140737910_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140388AC0(float, Object_140388AC0_1*);   // 0x0000000140388AC0
void* sub_000000014038C210(Object_14038C210*, Object_14038C210_1*);   // 0x000000014038C210
float sub_00000001403961C0(float);   // 0x00000001403961C0
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
float bcAbs(float);   // 0x000000014041B140
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
bool sub_00000001406B2920(void*);   // 0x00000001406B2920
void* sub_00000001406B3850(void*);   // 0x00000001406B3850
void sub_0000000140736C30(Object_140736C30*);   // 0x0000000140736C30
float sub_0000000140738860(float, float, float);   // 0x0000000140738860
float sub_0000000140739980(float);   // 0x0000000140739980
void sub_000000014073AEF0(void*);   // 0x000000014073AEF0
bool sub_000000014073B3B0(Object_14073B3B0*, void*);   // 0x000000014073B3B0
void* sub_000000014073B510(void*, void*, float);   // 0x000000014073B510
void* sub_000000014073B640(Object_14073B640_1*, Object_14073B640*);   // 0x000000014073B640
void* sub_000000014073B6D0(Object_14073B6D0*);   // 0x000000014073B6D0
float sub_000000014073B6F0(Object_14073B6F0*);   // 0x000000014073B6F0
float sub_000000014073B750(Unit_14019F160*);   // 0x000000014073B750
float sub_000000014073B900(Object_14073B900*);   // 0x000000014073B900
float sub_000000014073B950(Object_14073B950*);   // 0x000000014073B950
float sub_000000014073B970(Object_14073B970*);   // 0x000000014073B970
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void* sub_000000014073C1C0(void*);   // 0x000000014073C1C0
void* sub_000000014073C300(void*);   // 0x000000014073C300
void* sub_000000014158F000(void*);   // 0x000000014158F000
void* sub_000000014158F810();   // 0x000000014158F810

// 0x0000000140737910
void sub_0000000140737910(Object_140737910_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
    Object_140737910 tLocal2;
    *(void**)&tLocal2.f00 = pArg1->p20;
    float fLocal3 = sub_00000001403961C0(sub_0000000140739980(sub_000000014073B750((Unit_14019F160*)pLocal1)) / 2.0f);
    unsigned char nLocal4 = 0;
    float fLocal5 = 1.0f;
    Object_140737910_2 tLocal6;
    sub_000000014158F000(&tLocal6);
    void* pLocal7 = &tLocal6;
    Object_140737910_3* pLocal8 = (Object_140737910_3*)sub_000000014073C1C0(pLocal7);
    void* pLocal9 = sub_000000014073C300(pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_140737910_3*)(&pLocal8->n20))
    {
        void* pLocal10 = pLocal8;
        Object_140737910_4 tLocal11;
        tLocal11 = *(Object_140737910_4*)pLocal10;
        Object_140737910_6 tLocal13 = { (float)tLocal11.n00, (float)tLocal11.n04, (float)tLocal11.n08, (float)tLocal11.n0C };
        Object_140737910_7 tLocal12;
        sub_000000014073B510(&tLocal12, &tLocal13, fLocal3);
        if (sub_000000014073B3B0((Object_14073B3B0*)(&tLocal12), *(void**)&pArg1->f18))
        {
            nLocal4 = 1;
            float fLocal14 = sub_000000014073B970((Object_14073B970*)pLocal1);
            Object_140737910_8 tLocal15;
            sub_000000014073B640((Object_14073B640_1*)(&tLocal13), (Object_14073B640*)(&tLocal15));
            if (bcAbs(*(float*)&*(int*)((char*)&tLocal2 + 0)) >= fLocal14)
            {
                float fLocal16 = sub_0000000140738860(*(float*)((char*)pArg1 + 24), tLocal15.f00, tLocal13.f08);
                fLocal5 = ((Object_140737910_9*)sub_00000001405EDAB0(&fLocal16, &fLocal5))->f00;
            }
            if (bcAbs(*(float*)&*(int*)((char*)&tLocal2 + 4)) >= fLocal14)
            {
                float fLocal17 = sub_0000000140738860(*(float*)((char*)pArg1 + 28), tLocal15.f04, tLocal13.f0C);
                fLocal5 = ((Object_140737910_9*)sub_00000001405EDAB0(&fLocal17, &fLocal5))->f00;
            }
            break;
        }
    }
    float fLocal21;
    if (nLocal4)
    {
        float fLocal18 = sub_000000014073B900((Object_14073B900*)pLocal1);
        float fLocal19 = sub_000000014073B950((Object_14073B950*)pLocal1);
        float fLocal20 = fLocal5;
        fLocal21 = sub_000000014057FE60(fLocal20, fLocal19, fLocal18);
    }
    else
    {
        fLocal21 = 1.0f;
    }
    float fLocal22 = fLocal21;
    float fLocal24;
    if (sub_00000001406B2920(&pArg1->n00))
    {
        void* pLocal23 = sub_000000014037A6E0(pArg2, ((Object_140737910_10*)sub_00000001406B3850(&pArg1->n00))->p00);
        fLocal24 = sub_000000014073C1A0((long long)pLocal23);
    }
    else
    {
        fLocal24 = 0.0f;
    }
    float fLocal25 = fLocal24;
    float fLocal26 = sub_000000014073B6F0((Object_14073B6F0*)pLocal1) * fLocal22;
    if (fLocal26 > 0.0f)
    {
        if (sub_0000000140508DE0((Object_140508DE0*)(&tLocal2), (Object_140508DE0_1*)(&pArg1->p28)) >= 0.0f)
        {
            float fLocal27 = sub_0000000140508E30((Object_140508E30*)(&tLocal2)) * fLocal22;
            float fLocal28 = sub_0000000140508E30((Object_140508E30*)(&pArg1->p28));
            float fLocal29 = 0.0f;
            float fLocal30 = fLocal28 + fLocal26 * fLocal25;
            float fLocal31 = ((Object_140737910_11*)sub_00000001404ED230(&fLocal30, &fLocal29, &fLocal27))->f00;
            void* pLocal32 = sub_0000000140534B10((Object_140534B10*)(&tLocal2));
            void* pLocal33 = sub_0000000140388AC0(fLocal31, (Object_140388AC0_1*)(&pLocal32));
            pArg1->p28 = pLocal33;
        }
        else
        {
            Object_140737910_12 tLocal34;
            tLocal34.f00 = 0.0f;
            tLocal34.f04 = 0.0f;
            pArg1->p28 = (void*)(*(long long*)((char*)&tLocal34 + 0));
        }
    }
    else
    {
        pArg1->p28 = *(void**)&tLocal2.f00;
    }
    void* pLocal35 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pArg1->p28), fLocal25);
    sub_000000014038C210((Object_14038C210*)(&pArg1->f18), (Object_14038C210_1*)(&pLocal35));
    sub_0000000140736C30((Object_140736C30*)pArg1);
    sub_000000014073AEF0(&tLocal6);
}
