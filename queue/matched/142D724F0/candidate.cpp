// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411179F0;
struct Object_142E6DBD0_2;
struct Object_142E6DBD0_5;
struct Object_142EB5400;
struct Object_142EB5450;
struct Object_142F16150;
struct Object_142F16180;
struct sub_0000000142F16100_Object;
struct Object_142D724F0;
struct Object_142D724F0_1;
struct Object_142D724F0_2;
struct Object_142D724F0_3;
struct Object_142D724F0_4;
struct Object_142D724F0_5;
struct Object_142D724F0_6;
struct Object_142D724F0_7;
struct Object_142D724F0_8;
struct Object_142D724F0_9;
struct Object_142D724F0
{
    Object_142D724F0_2* p00;            // 0x00
    char _unk0x08[0x100];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xFF];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xFF];
    float f308;                         // 0x308
    char _unk0x30C[0xC];
    float f318;                         // 0x318
    float f31C;                         // 0x31C
    float f320;                         // 0x320
    float f324;                         // 0x324
    char _unk0x328[0x4B];
    unsigned char n373;                 // 0x373
    unsigned char n374;                 // 0x374
    unsigned char n375;                 // 0x375
};
struct Object_142D724F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142D724F0_2
{
    char _unk0x00[0x2E4C];
    float f2E4C;                        // 0x2E4C
    char _unk0x2E50[0xE8F0];
    unsigned int n11740;                // 0x11740
    char _unk0x11744[0x126EA0];
    unsigned char n1385E4;              // 0x1385E4
    char _unk0x1385E5[0xE2B];
    float f139410;                      // 0x139410
};
struct Object_142D724F0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142D724F0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_142D724F0_5
{
    void* _unk0x00[5];
};
struct Object_142D724F0_6
{
    void* _unk0x00[8];
};
struct Object_142D724F0_7
{
    void* _unk0x00[8];
};
struct Object_142D724F0_8
{
    int n00;                            // 0x00
};
struct Object_142D724F0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern float g_0000000149A692F4;   // 0x0000000149A692F4
extern float g_0000000149A692F8;   // 0x0000000149A692F8
extern float g_0000000149A692FC;   // 0x0000000149A692FC
extern float g_0000000149A6953C;   // 0x0000000149A6953C
extern unsigned char g_000000014B01C8AC;   // 0x000000014B01C8AC
float bcAbs(float);   // 0x000000014041B140
void* sub_00000001411179F0(Object_1411179F0*, float);   // 0x00000001411179F0
bool sub_00000001411196D0(void*);   // 0x00000001411196D0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014299B810(int);   // 0x000000014299B810
void* sub_0000000142B13C70(void*, void*);   // 0x0000000142B13C70
void* sub_0000000142B839C0(void*);   // 0x0000000142B839C0
void* sub_0000000142D74670(void*, int);   // 0x0000000142D74670
void sub_0000000142D74750(void*, void*, unsigned char);   // 0x0000000142D74750
bool sub_0000000142D74BB0(void*, void*);   // 0x0000000142D74BB0
void* sub_0000000142D74C70(void*);   // 0x0000000142D74C70
void sub_0000000142D74C90(void*);   // 0x0000000142D74C90
void sub_0000000142D74D60(void*, void*);   // 0x0000000142D74D60
void sub_0000000142D751B0(void*, void*);   // 0x0000000142D751B0
void sub_0000000142E6DBD0(Object_142E6DBD0_2*, Object_142E6DBD0_5*);   // 0x0000000142E6DBD0
void sub_0000000142E6DDC0(void*, float, float);   // 0x0000000142E6DDC0
float sub_0000000142EB5400(Object_142EB5400*);   // 0x0000000142EB5400
void sub_0000000142EB5450(Object_142EB5450*, float);   // 0x0000000142EB5450
void sub_0000000142F16100(sub_0000000142F16100_Object*);   // 0x0000000142F16100
void sub_0000000142F16150(Object_142F16150*);   // 0x0000000142F16150
void sub_0000000142F16180(Object_142F16180*);   // 0x0000000142F16180

// 0x0000000142D724F0
void sub_0000000142D724F0(Object_142D724F0* pArg1)
{
    void* pLocal1 = &pArg1->n108;
    void* pLocal2;
    void* pLocal3;
    if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal1, (void*)16))->n00 && (pLocal2 = &pArg1->n108, ((Object_142D724F0_1*)sub_0000000142B13C70(pLocal2, (void*)17))->n00) && (pLocal3 = &pArg1->n108, ((Object_142D724F0_1*)sub_0000000142B13C70(pLocal3, (void*)82))->n00))
    {
        if (!g_000000014B01C8AC)
        {
            sub_0000000142F16100((sub_0000000142F16100_Object*)pArg1->p00);
            g_000000014B01C8AC = 1;
        }
    }
    else
    {
        g_000000014B01C8AC = 0;
    }
    void* pLocal4 = &pArg1->n108;
    void* pLocal6;
    void* pLocal5;
    if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal4, (void*)16))->n00 && (pLocal5 = &pArg1->n108, ((Object_142D724F0_1*)sub_0000000142B13C70(pLocal5, (void*)17))->n00) && (pLocal6 = &pArg1->n108, ((Object_142D724F0_1*)sub_0000000142B13C70(pLocal6, (void*)67))->n00))
    {
        sub_0000000142F16180((Object_142F16180*)pArg1->p00);
    }
    void* pLocal7 = &pArg1->n108;
    void* pLocal9;
    void* pLocal8;
    void* pLocal10;
    if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal7, (void*)16))->n00 && (pLocal8 = &pArg1->n108, ((Object_142D724F0_1*)sub_0000000142B13C70(pLocal8, (void*)17))->n00) && (pLocal9 = &pArg1->n108, ((Object_142D724F0_1*)sub_0000000142B13C70(pLocal9, (void*)80))->n00) && (pLocal10 = &pArg1->n208, !((Object_142D724F0_1*)sub_0000000142B13C70(pLocal10, (void*)80))->n00))
    {
        sub_0000000142F16150((Object_142F16150*)pArg1->p00);
    }
    void* pLocal11 = &pArg1->n108;
    void* pLocal14;
    void* pLocal13;
    void* pLocal12;
    if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal11, (void*)16))->n00 && (pLocal12 = &pArg1->n108, ((Object_142D724F0_1*)sub_0000000142B13C70(pLocal12, (void*)17))->n00) && (pLocal13 = &pArg1->n208, !((Object_142D724F0_1*)sub_0000000142B13C70(pLocal13, (void*)76))->n00) && (pLocal14 = &pArg1->n108, ((Object_142D724F0_1*)sub_0000000142B13C70(pLocal14, (void*)76))->n00))
    {
        pArg1->p00->n1385E4 = !pArg1->p00->n1385E4 ? 1 : 0;
    }
    if (sub_00000001411196D0(pArg1->p00))
    {
        void* pLocal15 = sub_0000000142B839C0(pArg1->p00);
        if (pLocal15)
        {
            sub_0000000142E6DDC0(pLocal15, -pArg1->p00->f2E4C * g_0000000149A692F4 * pArg1->f320 * 5.0f, pArg1->p00->f2E4C * g_0000000149A692F4 * -pArg1->f324 * 5.0f);
        }
        void* pLocal16 = &pArg1->n108;
        float fLocal17;
        if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal16, (void*)16))->n00)
        {
            fLocal17 = g_0000000149A6953C;
        }
        else
        {
            void* pLocal18 = &pArg1->n108;
            if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal18, (void*)17))->n00)
            {
                fLocal17 = g_0000000149A692F8;
            }
            else
            {
                fLocal17 = g_0000000149A692FC;
            }
        }
        Object_142D724F0_3 tLocal19;
        tLocal19.f00 = 0.0f;
        tLocal19.f04 = 0.0f;
        tLocal19.f08 = 0.0f;
        void* pLocal20 = &pArg1->n108;
        if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal20, (void*)87))->n00)
        {
            tLocal19.f08 += fLocal17;
        }
        void* pLocal21 = &pArg1->n108;
        if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal21, (void*)65))->n00)
        {
            tLocal19.f00 += fLocal17;
        }
        void* pLocal22 = &pArg1->n108;
        if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal22, (void*)83))->n00)
        {
            tLocal19.f08 -= fLocal17;
        }
        void* pLocal23 = &pArg1->n108;
        if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal23, (void*)68))->n00)
        {
            tLocal19.f00 -= fLocal17;
        }
        void* pLocal24 = &pArg1->n108;
        if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal24, (void*)32))->n00)
        {
            tLocal19.f04 += fLocal17;
        }
        void* pLocal25 = &pArg1->n108;
        void* pLocal26;
        if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal25, (void*)67))->n00 && (pLocal26 = &pArg1->n108, !((Object_142D724F0_1*)sub_0000000142B13C70(pLocal26, (void*)17))->n00))
        {
            tLocal19.f04 -= fLocal17;
        }
        tLocal19.f00 -= pArg1->f318 * fLocal17;
        tLocal19.f08 += pArg1->f31C * fLocal17;
        sub_00000001411179F0((Object_1411179F0*)(&tLocal19), pArg1->p00->f2E4C);
        void* pLocal27 = sub_0000000142B839C0(pArg1->p00);
        if (pLocal27)
        {
            sub_0000000142E6DBD0((Object_142E6DBD0_2*)pLocal27, (Object_142E6DBD0_5*)(&tLocal19));
        }
        unsigned char nLocal28 = 0;
        float fLocal29 = 1.0f;
        void* pLocal30 = &pArg1->n208;
        void* pLocal31;
        if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal30, (void*)107))->n00 && (pLocal31 = &pArg1->n108, !((Object_142D724F0_1*)sub_0000000142B13C70(pLocal31, (void*)107))->n00))
        {
            nLocal28 = 1;
            fLocal29 = 1.25f;
        }
        else
        {
            void* pLocal32 = &pArg1->n208;
            void* pLocal33;
            if (((Object_142D724F0_1*)sub_0000000142B13C70(pLocal32, (void*)109))->n00 && (pLocal33 = &pArg1->n108, !((Object_142D724F0_1*)sub_0000000142B13C70(pLocal33, (void*)109))->n00))
            {
                nLocal28 = 1;
                fLocal29 = 0.75f;
            }
        }
        if (nLocal28)
        {
            Object_142D724F0_4 tLocal36 = {};
            void* pLocal34 = sub_00000001416F7360(EntitySystem::GetInstance());
            unsigned char nLocal35 = tLocal36.n00;
            Object_142D724F0_5 tLocal37;
            sub_0000000142D74750(pLocal34, &tLocal37, nLocal35);
            void* pLocal38 = &tLocal37;
            Object_142D724F0_6 tLocal39;
            sub_0000000142D74D60(pLocal38, &tLocal39);
            Object_142D724F0_7 tLocal40;
            sub_0000000142D751B0(pLocal38, &tLocal40);
            for (; sub_0000000142D74BB0(&tLocal39, &tLocal40); sub_0000000142D74C90(&tLocal39))
            {
                int nLocal41 = ((Object_142D724F0_8*)sub_0000000142D74C70(&tLocal39))->n00;
                Object_142D724F0_9* pLocal42 = (Object_142D724F0_9*)sub_0000000142D74670(&tLocal37, nLocal41);
                float fLocal43 = sub_0000000142EB5400((Object_142EB5400*)(&pLocal42->n08));
                float fLocal44 = fLocal43 * fLocal29;
                void* pLocal45 = &pLocal42->n08;
                sub_0000000142EB5450((Object_142EB5450*)pLocal45, fLocal44);
            }
        }
    }
    if (pArg1->n373)
    {
        if (pArg1->n375)
        {
            pArg1->p00->f139410 = pArg1->f308 / (float)pArg1->p00->n11740;
        }
        if (5.0f > bcAbs(pArg1->f308 - pArg1->p00->f139410 * (float)pArg1->p00->n11740) && !pArg1->n374)
        {
            pArg1->n374 = 1;
        }
        else
        {
            if (bcAbs(pArg1->f308 - pArg1->p00->f139410 * (float)pArg1->p00->n11740) > 5.0f && pArg1->n374)
            {
                pArg1->n374 = 0;
            }
        }
        if (pArg1->n374)
        {
            sub_000000014299B810(4);
        }
    }
}
