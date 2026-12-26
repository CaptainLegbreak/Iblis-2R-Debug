// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140508E30;
struct Object_14051FA70;
struct Object_14051FF90;
struct Object_140534B10;
struct Object_140534D20_1;
struct UNIT;
struct Object_1405E7BC0;
struct Object_1405E7BC0_1;
struct Object_1405E7BC0_2;
struct Object_1405E7BC0_3;
struct Object_1405E7BC0_4;
struct Object_1405E7BC0_5;
struct Object_1405E7BC0_6;
struct Object_1405E7BC0
{
    double f00;                         // 0x00
};
struct Object_1405E7BC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405E7BC0_2
{
    char _unk0x00[0x184C];
    float f184C;                        // 0x184C
    float f1850;                        // 0x1850
};
struct Object_1405E7BC0_3
{
    double f00;                         // 0x00
};
struct Object_1405E7BC0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1405E7BC0_5
{
    long long _unk0x00[2];
};
struct Object_1405E7BC0_6
{
    float f00;                          // 0x00
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_000000014051D4C0();   // 0x000000014051D4C0
float sub_000000014051FA70(Object_14051FA70*, UNIT*, unsigned char);   // 0x000000014051FA70
void* sub_000000014051FF90(Object_14051FF90*, unsigned int);   // 0x000000014051FF90
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
Object_1405E7BC0_5 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it hands back a struct
void* sub_0000000140534D20(void*, Object_140534D20_1*);   // 0x0000000140534D20
void sub_00000001409D13D0(float*, float*);   // 0x00000001409D13D0
void sub_00000001409D1560(float*, float*);   // 0x00000001409D1560
extern "C" float acosf(float);

// 0x00000001405E7BC0
void sub_00000001405E7BC0(Object_1405E7BC0_2* pArg1, int nArg2, void* pArg3)
{
    Object_1405E7BC0 tLocal1;
    *(void**)&tLocal1.f00 = pArg3;
    void* pLocal2 = sub_000000014051D4C0();
    void* pLocal3 = sub_000000014039CEC0(nArg2);
    Object_1405E7BC0_1* pLocal4 = (Object_1405E7BC0_1*)sub_000000014051FF90((Object_14051FF90*)pLocal2, nArg2);
    if (pLocal4->n10)
    {
        float fLocal5 = sub_000000014051FA70((Object_14051FA70*)pLocal2, (UNIT*)pLocal3, 1);
        void* pLocal6;
        sub_0000000140391BE0((UNIT*)pLocal3, (Object_140391BE0*)(&pLocal6));
        void* pLocal7 = sub_0000000140388C40((Object_140388C40_1*)(&pArg3), (Object_140388C40_2*)(&pLocal6));
        float fLocal8 = sub_0000000140508E30((Object_140508E30*)(&pLocal7));
        void* pLocal9 = sub_0000000140534B10((Object_140534B10*)(&pLocal7));
        pLocal7 = pLocal9;
        if (fLocal5 > fLocal8)
        {
            *(void**)&tLocal1.f00 = pArg3;
        }
        else
        {
            void* pLocal10 = sub_0000000140388C40((Object_140388C40_1*)(&pArg1->f184C), (Object_140388C40_2*)(&pLocal6));
            Object_1405E7BC0_3 tLocal11;
            *(void**)&tLocal11.f00 = sub_0000000140534B10((Object_140534B10*)(&pLocal10));
            void* pLocal12 = sub_0000000140388C40((Object_140388C40_1*)(&pArg3), (Object_140388C40_2*)(&pArg1->f184C));
            void* pLocal13 = sub_0000000140534B10((Object_140534B10*)(&pLocal12));
            if (0.0f > sub_0000000140508DE0((Object_140508DE0*)(&tLocal11), (Object_140508DE0_1*)(&pLocal13)))
            {
                *(void**)&tLocal1.f00 = pArg3;
            }
            else
            {
                float fLocal14 = acosf(sub_0000000140508DE0((Object_140508DE0*)(&tLocal11), (Object_140508DE0_1*)(&pLocal7)));
                Object_1405E7BC0_4 tLocal15;
                tLocal15.f00 = -*(float*)&*(int*)((char*)&tLocal11 + 4);
                tLocal15.f04 = *(float*)&*(int*)((char*)&tLocal11 + 0);
                if (0.0f > sub_0000000140508DE0((Object_140508DE0*)(&tLocal15), (Object_140508DE0_1*)(&pLocal7)))
                {
                    fLocal14 *= -1.0f;
                }
                void* pLocal16 = sub_0000000140534D20((void*)&(const Object_1405E7BC0_5&)sub_0000000140534BF0((void*)"", fLocal14), (Object_140534D20_1*)(&tLocal11));
                void* pLocal17 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal16), fLocal5);
                void* pLocal18 = sub_000000014040E800((Object_14040E800_1*)(&pLocal6), (Object_14040E800_2*)(&pLocal17));
                *(void**)&tLocal1.f00 = pLocal18;
            }
        }
    }
    float fLocal19 = *(float*)&*(int*)((char*)&tLocal1 + 0);
    float fLocal20 = *(float*)&*(int*)((char*)&tLocal1 + 4);
    sub_00000001409D1560(&fLocal19, &fLocal20);
    float fLocal21 = (float)sub_00000001403F3050();
    float fLocal22 = fLocal19;
    fLocal19 = fLocal22 - fLocal21;
    float fLocal23 = (float)sub_00000001403F3070();
    float fLocal24 = fLocal20;
    fLocal20 = fLocal24 - fLocal23;
    float fLocal25 = (float)g_00000001499557E0;
    float fLocal26 = 0.0f;
    fLocal19 = ((Object_1405E7BC0_6*)sub_00000001404ED230(&fLocal19, &fLocal26, &fLocal25))->f00;
    float fLocal27 = (float)g_00000001499557E4;
    float fLocal28 = 0.0f;
    fLocal20 = ((Object_1405E7BC0_6*)sub_00000001404ED230(&fLocal20, &fLocal28, &fLocal27))->f00;
    float fLocal29 = (float)sub_00000001403F3050();
    float fLocal30 = fLocal19;
    fLocal19 = fLocal30 + fLocal29;
    float fLocal31 = (float)sub_00000001403F3070();
    float fLocal32 = fLocal20;
    fLocal20 = fLocal32 + fLocal31;
    sub_00000001409D13D0(&fLocal19, &fLocal20);
    pArg1->f184C = fLocal19;
    pArg1->f1850 = fLocal20;
}
