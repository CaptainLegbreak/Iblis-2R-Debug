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
struct Object_140534BF0_2;
struct UNIT;
struct Object_1405E7BC0;
struct Object_1405E7BC0_1;
struct Object_1405E7BC0_2;
struct Object_1405E7BC0_3;
struct Object_1405E7BC0_4;
struct Object_1405E7BC0_5;
struct Object_1405E7BC0_4;
struct Object_1405E7BC0_7;
struct Object_1405E7BC0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405E7BC0_1
{
    char _unk0x00[0x184C];
    float f184C;                        // 0x184C
    float f1850;                        // 0x1850
};
struct Object_1405E7BC0_2
{
    double f00;                         // 0x00
};
struct Object_1405E7BC0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1405E7BC0_4
{
    long long _unk0x00[2];
};
struct Object_1405E7BC0_5
{
    long long _unk0x00[2];
};
struct Object_1405E7BC0_7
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
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
void* sub_0000000140534D20(void*, void*);   // 0x0000000140534D20
void sub_00000001409D13D0(float*, float*);   // 0x00000001409D13D0
void sub_00000001409D1560(float*, float*);   // 0x00000001409D1560
extern "C" float acosf(float);

struct Frame_1405E7BC0_1
{
    float fLocal21;
    float fLocal22;
    float fLocal14;
    float fLocal5;
    double fLocal1;
    void* pLocal7;
    Object_1405E7BC0_2 tLocal11;
    float fLocal8;
    float fLocal25;
    float fLocal24;
    float fLocal27;
    float fLocal26;
    float fLocal28;
    float fLocal29;
    float fLocal30;
    float fLocal31;
    float fLocal33;
    float fLocal32;
    float fLocal35;
    float fLocal34;
    void* pLocal6;
    void* pLocal2;
    void* pLocal3;
    Object_1405E7BC0_3 tLocal15;
    Object_1405E7BC0* pLocal4;
    void* pLocal9;
    void* pLocal10;
    void* pLocal12;
    void* pLocal13;
    void* pLocal18;
    void* pLocal19;
    void* pLocal20;
    Object_1405E7BC0_5 tLocal16;
    Object_1405E7BC0_4 tLocal17;
};

// 0x00000001405E7BC0
void sub_00000001405E7BC0(Object_1405E7BC0_1* pArg1, int nArg2, void* pArg3)
{
    Frame_1405E7BC0_1 tFrame1;
    *(void**)&tFrame1.fLocal1 = pArg3;
    tFrame1.pLocal2 = sub_000000014051D4C0();
    tFrame1.pLocal3 = sub_000000014039CEC0(nArg2);
    tFrame1.pLocal4 = (Object_1405E7BC0*)sub_000000014051FF90((Object_14051FF90*)tFrame1.pLocal2, nArg2);
    if (tFrame1.pLocal4->n10)
    {
        tFrame1.fLocal5 = sub_000000014051FA70((Object_14051FA70*)tFrame1.pLocal2, (UNIT*)tFrame1.pLocal3, 1);
        sub_0000000140391BE0((UNIT*)tFrame1.pLocal3, (Object_140391BE0*)(&tFrame1.pLocal6));
        tFrame1.pLocal7 = sub_0000000140388C40((Object_140388C40_1*)(&pArg3), (Object_140388C40_2*)(&tFrame1.pLocal6));
        tFrame1.fLocal8 = sub_0000000140508E30((Object_140508E30*)(&tFrame1.pLocal7));
        tFrame1.pLocal9 = sub_0000000140534B10((Object_140534B10*)(&tFrame1.pLocal7));
        tFrame1.pLocal7 = tFrame1.pLocal9;
        if (tFrame1.fLocal5 > tFrame1.fLocal8)
        {
            *(void**)&tFrame1.fLocal1 = pArg3;
        }
        else
        {
            tFrame1.pLocal10 = sub_0000000140388C40((Object_140388C40_1*)(&pArg1->f184C), (Object_140388C40_2*)(&tFrame1.pLocal6));
            *(void**)&tFrame1.tLocal11.f00 = sub_0000000140534B10((Object_140534B10*)(&tFrame1.pLocal10));
            tFrame1.pLocal12 = sub_0000000140388C40((Object_140388C40_1*)(&pArg3), (Object_140388C40_2*)(&pArg1->f184C));
            tFrame1.pLocal13 = sub_0000000140534B10((Object_140534B10*)(&tFrame1.pLocal12));
            if (0.0f > sub_0000000140508DE0((Object_140508DE0*)(&tFrame1.tLocal11), (Object_140508DE0_1*)(&tFrame1.pLocal13)))
            {
                *(void**)&tFrame1.fLocal1 = pArg3;
            }
            else
            {
                tFrame1.fLocal14 = acosf(sub_0000000140508DE0((Object_140508DE0*)(&tFrame1.tLocal11), (Object_140508DE0_1*)(&tFrame1.pLocal7)));
                tFrame1.tLocal15.f00 = -*(float*)&*(int*)((char*)&tFrame1.tLocal11 + 4);
                tFrame1.tLocal15.f04 = *(float*)&*(int*)((char*)&tFrame1.tLocal11 + 0);
                if (0.0f > sub_0000000140508DE0((Object_140508DE0*)(&tFrame1.tLocal15), (Object_140508DE0_1*)(&tFrame1.pLocal7)))
                {
                    tFrame1.fLocal14 *= -1.0f;
                }
                tFrame1.tLocal17 = *(Object_1405E7BC0_4*)sub_0000000140534BF0((Object_140534BF0_2*)(&tFrame1.tLocal16), (void*)"", tFrame1.fLocal14);
                tFrame1.pLocal18 = sub_0000000140534D20(&tFrame1.tLocal17, &tFrame1.tLocal11);
                tFrame1.pLocal19 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tFrame1.pLocal18), tFrame1.fLocal5);
                tFrame1.pLocal20 = sub_000000014040E800((Object_14040E800_1*)(&tFrame1.pLocal6), (Object_14040E800_2*)(&tFrame1.pLocal19));
                *(void**)&tFrame1.fLocal1 = tFrame1.pLocal20;
            }
        }
    }
    tFrame1.fLocal21 = *(float*)((char*)&tFrame1.fLocal1 + 0);
    ;
    tFrame1.fLocal22 = (*(float*)((char*)&tFrame1.fLocal1 + 4));
    sub_00000001409D1560(&tFrame1.fLocal21, &tFrame1.fLocal22);
    tFrame1.fLocal24 = (float)sub_00000001403F3050();
    tFrame1.fLocal25 = tFrame1.fLocal21;
    tFrame1.fLocal21 = tFrame1.fLocal25 - tFrame1.fLocal24;
    tFrame1.fLocal26 = (float)sub_00000001403F3070();
    tFrame1.fLocal27 = tFrame1.fLocal22;
    tFrame1.fLocal22 = tFrame1.fLocal27 - tFrame1.fLocal26;
    tFrame1.fLocal28 = (float)g_00000001499557E0;
    tFrame1.fLocal29 = 0.0f;
    tFrame1.fLocal21 = ((Object_1405E7BC0_7*)sub_00000001404ED230(&tFrame1.fLocal21, &tFrame1.fLocal29, &tFrame1.fLocal28))->f00;
    tFrame1.fLocal30 = (float)g_00000001499557E4;
    tFrame1.fLocal31 = 0.0f;
    tFrame1.fLocal22 = ((Object_1405E7BC0_7*)sub_00000001404ED230(&tFrame1.fLocal22, &tFrame1.fLocal31, &tFrame1.fLocal30))->f00;
    tFrame1.fLocal32 = (float)sub_00000001403F3050();
    tFrame1.fLocal33 = tFrame1.fLocal21;
    tFrame1.fLocal21 = tFrame1.fLocal33 + tFrame1.fLocal32;
    tFrame1.fLocal34 = (float)sub_00000001403F3070();
    tFrame1.fLocal35 = tFrame1.fLocal22;
    tFrame1.fLocal22 = tFrame1.fLocal35 + tFrame1.fLocal34;
    sub_00000001409D13D0(&tFrame1.fLocal21, &tFrame1.fLocal22);
    pArg1->f184C = tFrame1.fLocal21;
    pArg1->f1850 = tFrame1.fLocal22;
}
