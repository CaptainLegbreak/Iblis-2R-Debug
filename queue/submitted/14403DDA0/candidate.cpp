// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_14403DDA0;
struct Object_14403DDA0_1;
struct Object_14403DDA0_2;
struct Object_14403DDA0_3;
struct Object_14403DDA0_4;
struct Object_14403DDA0_5;
struct Object_14403DDA0_6;
struct Object_14403DDA0_7;
struct Object_14403DDA0_8;
struct Object_14403DDA0_9;
struct Object_14403DDA0_10;
struct Object_14403DDA0_11;
struct Object_14403DDA0_12;
struct Object_14403DDA0_13;
struct Object_14403DDA0_14;
struct Object_14403DDA0_15;
struct Object_14403DDA0_16;
struct Object_14403DDA0_17;
struct Object_14403DDA0_18;
struct Object_14403DDA0_19;
struct Object_14403DDA0_20;
struct Object_14403DDA0_21;
struct Object_14403DDA0_22;
struct Object_14403DDA0_23;
struct Object_14403DDA0_24;
struct Object_14403DDA0_25;
struct Object_14403DDA0_26;
struct Object_14403DDA0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_14403DDA0_1
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x88];
    unsigned char n158;                 // 0x158
};
struct Object_14403DDA0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14403DDA0_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    float f0C;                          // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
    char _unk0x41[0xB];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0xB];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xB];
    float f64;                          // 0x64
    float f68;                          // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3];
    int nA4;                            // 0xA4
    unsigned char nA8;                  // 0xA8
};
struct Object_14403DDA0_4
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_5
{
    void* _unk0x00[2];
};
struct Object_14403DDA0_6
{
    void* _unk0x00[2];
};
struct Object_14403DDA0_7
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_8
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_9
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_10
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_11
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_12
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_13
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_14
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_15
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_16
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_17
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_18
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_19
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_20
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_21
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_22
{
    unsigned char n00;                  // 0x00
};
struct Object_14403DDA0_23
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_24
{
    float f00;                          // 0x00
};
struct Object_14403DDA0_25
{
    void* _unk0x00[5];
};
struct Object_14403DDA0_26
{
    void* _unk0x00[5];
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
bool sub_000000014156ECB0(void*, void*);   // 0x000000014156ECB0
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840
bool sub_0000000144044D40(void*, void*);   // 0x0000000144044D40
bool sub_0000000144044D90(void*, void*);   // 0x0000000144044D90
void sub_0000000144047D10(void*, void*);   // 0x0000000144047D10
void* sub_0000000144049D50(void*, void*);   // 0x0000000144049D50
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404A0A0(void*, void*);   // 0x000000014404A0A0
bool sub_000000014404A1C0(void*);   // 0x000000014404A1C0
void* sub_000000014404A220(void*);   // 0x000000014404A220
void* sub_000000014404D5E0(void*);   // 0x000000014404D5E0
void* sub_000000014404EBD0(void*);   // 0x000000014404EBD0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
void* sub_000000014404FE00(void*);   // 0x000000014404FE00
void* sub_000000014404FE20(void*);   // 0x000000014404FE20
int sub_0000000144070590(void*, void*, void*, void*, void*);   // 0x0000000144070590
int sub_00000001440726C0(void*, float);   // 0x00000001440726C0
int sub_0000000144072770(void*, float);   // 0x0000000144072770
int sub_0000000144072820(void*, float);   // 0x0000000144072820
int sub_0000000144072870(void*, void*);   // 0x0000000144072870
int sub_00000001440729C0(void*, float, float, float, float, float, float, float, float);   // 0x00000001440729C0
int sub_0000000144072E60(void*, int);   // 0x0000000144072E60
int sub_0000000144072F10(void*, int, int);   // 0x0000000144072F10
int sub_0000000144073130(void*, void*);   // 0x0000000144073130
int sub_0000000144073230(void*, void*, void*);   // 0x0000000144073230
int sub_0000000144073340(void*, float, float);   // 0x0000000144073340
int sub_0000000144073530(void*, void*);   // 0x0000000144073530
int sub_0000000144073600(void*, void*, int);   // 0x0000000144073600
int sub_00000001440737C0(void*, float);   // 0x00000001440737C0
int sub_0000000144073870(void*, float);   // 0x0000000144073870
int sub_0000000144073BA0(void*, void*);   // 0x0000000144073BA0
int sub_0000000144073E80(void*, int);   // 0x0000000144073E80
int sub_0000000144073F30(void*, int);   // 0x0000000144073F30
int sub_0000000144073FE0(void*, int, int, int, int);   // 0x0000000144073FE0

// 0x000000014403DDA0
bool sub_000000014403DDA0(Object_14403DDA0_1* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_14403DDA0_3* pLocal1 = (Object_14403DDA0_3*)sub_000000014404EC30(&((Object_14403DDA0*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1 || sub_000000014156ECB0(&((Object_14403DDA0*)sub_0000000141576A90(pArg2))->n20, 0))
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 731, 1, g_0000000149C9A328);
        }
        return false;
    }
    void* pLocal2 = sub_000000014404EC30(&((Object_14403DDA0_2*)sub_0000000141576A70(&((Object_14403DDA0*)sub_0000000141576A90(pArg2))->n20))->n10);
    if (!pLocal2)
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 738, 1, g_0000000149C9A328);
        }
        return false;
    }
    if (!pLocal1->p00 || pLocal1->nA0)
    {
        return true;
    }
    unsigned char nLocal3 = 0;
    void* pLocal4 = pLocal1->p00;
    int nLocal5 = sub_0000000144073BA0(pLocal4, &nLocal3);
    if (nLocal5)
    {
        Object_14403DDA0_4 tLocal7;
        void* pLocal6 = &tLocal7;
        unsigned char nLocal8;
        sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal6, (void const*)"Attempted to apply properties: ", (unsigned long long)sub_0000000140335370(&nLocal8)), nLocal5);
    }
    if (nLocal5 == 11 || nLocal5 == 36)
    {
        return true;
    }
    int nLocal9 = 0;
    for (; nLocal9 < 23; ++nLocal9)
    {
        void* pLocal10 = &pLocal1->nA4;
        void* pLocal12;
        Object_14403DDA0_6 tLocal13;
        Object_14403DDA0_5 tLocal11;
        if (!sub_000000014404A1C0(sub_0000000144049DB0(pLocal10, &tLocal11, (void*)(long long)nLocal9)) && (!nArg3 || (pLocal12 = &pLocal1->nA8, !sub_000000014404A1C0(sub_0000000144049DB0(pLocal12, &tLocal13, (void*)(long long)nLocal9)))))
        {
            continue;
        }
        switch (nLocal9)
        {
            int nLocal20;
        case 0:
        {
            float fLocal14 = 1.0f;
            int nLocal15 = sub_0000000144070590(pLocal2, &fLocal14, 0, 0, 0);
            if (nLocal15)
            {
                    Object_14403DDA0_7 tLocal17;
                void* pLocal16 = &tLocal17;
                    unsigned char nLocal18;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal16, (void const*)"Could not get the AudioInstance's frequency to set a pitch", (unsigned long long)sub_0000000140335370(&nLocal18)), nLocal15);
                return false;
            }
            fLocal14 *= pLocal1->f18;
            void* pLocal19 = pLocal1->p00;
            nLocal20 = sub_0000000144072770(pLocal19, fLocal14);
            if (nLocal20 && pArg1->pC8)
            {
                ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 781, 1, (void*)"Failed to set pitch on AudioInstance");
            }
            break;
        }
        case 2:
        {
            void* pLocal21 = pLocal1->p00;
            nLocal20 = sub_00000001440726C0(pLocal21, pLocal1->f20);
            if (nLocal20)
            {
                    Object_14403DDA0_8 tLocal23;
                void* pLocal22 = &tLocal23;
                    unsigned char nLocal24;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal22, (void const*)"Failed to set AudioInstance volume", (unsigned long long)sub_0000000140335370(&nLocal24)), nLocal20);
            }
            break;
        }
        case 3:
        {
            void* pLocal25 = pLocal1->p00;
            nLocal20 = sub_00000001440737C0(pLocal25, pLocal1->f24);
            if (nLocal20)
            {
                    Object_14403DDA0_9 tLocal27;
                void* pLocal26 = &tLocal27;
                    unsigned char nLocal28;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal26, (void const*)"Failed to set AudioInstance stereo 3D spread", (unsigned long long)sub_0000000140335370(&nLocal28)), nLocal20);
            }
            break;
        }
        case 1:
        {
            void* pLocal29 = pLocal1->p00;
            nLocal20 = sub_0000000144072820(pLocal29, pLocal1->f1C);
            if (nLocal20)
            {
                    Object_14403DDA0_10 tLocal31;
                void* pLocal30 = &tLocal31;
                    unsigned char nLocal32;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal30, (void const*)"Failed to set AudioInstance pan", (unsigned long long)sub_0000000140335370(&nLocal32)), nLocal20);
            }
            break;
        }
        case 4:
        {
            void* pLocal33 = pLocal1->p00;
            nLocal20 = sub_0000000144073870(pLocal33, pLocal1->f28);
            if (nLocal20)
            {
                    Object_14403DDA0_11 tLocal35;
                void* pLocal34 = &tLocal35;
                    unsigned char nLocal36;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal34, (void const*)"Failed to set AudioInstance 3D pan level", (unsigned long long)sub_0000000140335370(&nLocal36)), nLocal20);
            }
            break;
        }
        case 9:
        {
            void* pLocal37 = pLocal1->p00;
            nLocal20 = sub_0000000144072F10(pLocal37, pLocal1->n14, pLocal1->n10);
            if (nLocal20)
            {
                    Object_14403DDA0_12 tLocal39;
                void* pLocal38 = &tLocal39;
                    unsigned char nLocal40;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal38, (void const*)"Could not set the AudioInstance position", (unsigned long long)sub_0000000140335370(&nLocal40)), nLocal20);
            }
            break;
        }
        case 5:
        {
            void* pLocal41 = pLocal1->p00;
            nLocal20 = sub_0000000144073E80(pLocal41, !pLocal1->n2C ? 1 : 2);
            if (nLocal20)
            {
                    Object_14403DDA0_13 tLocal43;
                void* pLocal42 = &tLocal43;
                    unsigned char nLocal44;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal42, (void const*)"Failed to set AudioInstance loop mode", (unsigned long long)sub_0000000140335370(&nLocal44)), nLocal20);
                continue;
            }
            void* pLocal45 = pLocal1->p00;
            nLocal20 = sub_0000000144073F30(pLocal45, pLocal1->n2C);
            if (nLocal20)
            {
                    Object_14403DDA0_14 tLocal47;
                void* pLocal46 = &tLocal47;
                    unsigned char nLocal48;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal46, (void const*)"Failed to set AudioInstance loop count", (unsigned long long)sub_0000000140335370(&nLocal48)), nLocal20);
            }
            break;
        }
        case 7:
        {
            int nLocal49 = (int)(pLocal1->f0C * 256.0f);
            void* pLocal50 = pLocal1->p00;
            nLocal20 = sub_0000000144072E60(pLocal50, 256 - nLocal49);
            if (nLocal20)
            {
                    Object_14403DDA0_15 tLocal52;
                void* pLocal51 = &tLocal52;
                    unsigned char nLocal53;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal51, (void const*)"Failed to set the AudioInstance actual priority", (unsigned long long)sub_0000000140335370(&nLocal53)), nLocal20);
            }
            break;
        }
        case 6:
        {
            void* pLocal54 = pLocal1->p00;
            nLocal20 = sub_0000000144073FE0(pLocal54, pLocal1->n30, pLocal1->n38, pLocal1->n34, pLocal1->n3C);
            if (nLocal20)
            {
                    Object_14403DDA0_16 tLocal56;
                void* pLocal55 = &tLocal56;
                    unsigned char nLocal57;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal55, (void const*)"Failed to set AudioInstance loop points", (unsigned long long)sub_0000000140335370(&nLocal57)), nLocal20);
                continue;
            }
            break;
        }
        case 8:
        {
            if ((void*)(unsigned long long)(unsigned int)pLocal1->n08 >= sub_000000014404FE20(&pArg1->n158))
            {
                if (pArg1->pC8)
                {
                    ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 880, 1, (void*)"AudioInstance attempted to set the channelGroup to an ID that doesn't exist");
                }
                continue;
            }
            void* pLocal58 = pLocal1->p00;
            void* pLocal59 = &pArg1->n158;
            void* pLocal60 = sub_000000014404EBD0(sub_000000014404A0A0(pLocal59, (void*)(long long)pLocal1->n08));
            nLocal20 = sub_0000000144073130(pLocal58, pLocal60);
            if (nLocal20)
            {
                    Object_14403DDA0_17 tLocal62;
                void* pLocal61 = &tLocal62;
                    unsigned char nLocal63;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal61, (void const*)"Failed to get AudioInstance's channel group", (unsigned long long)sub_0000000140335370(&nLocal63)), nLocal20);
            }
            break;
        }
        case 12:
        {
            void* pLocal64 = pLocal1->p00;
            nLocal20 = sub_0000000144073230(pLocal64, &pLocal1->n40, 0);
            if (nLocal20)
            {
                    Object_14403DDA0_18 tLocal66;
                void* pLocal65 = &tLocal66;
                    unsigned char nLocal67;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal65, (void const*)"Failed to set 3D position to AudioInstance", (unsigned long long)sub_0000000140335370(&nLocal67)), nLocal20);
            }
            break;
        }
        case 13:
        {
            void* pLocal68 = pLocal1->p00;
            nLocal20 = sub_0000000144073230(pLocal68, 0, &pLocal1->n4C);
            if (nLocal20)
            {
                    Object_14403DDA0_19 tLocal70;
                void* pLocal69 = &tLocal70;
                    unsigned char nLocal71;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal69, (void const*)"Failed to set 3D velocity to AudioInstance", (unsigned long long)sub_0000000140335370(&nLocal71)), nLocal20);
            }
            break;
        }
        case 14:
        {
            void* pLocal72 = pLocal1->p00;
            nLocal20 = sub_0000000144073530(pLocal72, &pLocal1->n58);
            if (nLocal20)
            {
                    Object_14403DDA0_20 tLocal74;
                void* pLocal73 = &tLocal74;
                    unsigned char nLocal75;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal73, (void const*)"Failed to set 3D cone orientation to AudioInstance", (unsigned long long)sub_0000000140335370(&nLocal75)), nLocal20);
            }
            break;
        }
        case 15:
        {
            void* pLocal76 = pLocal1->p00;
            nLocal20 = sub_0000000144073340(pLocal76, pLocal1->f64, pLocal1->f68);
            if (nLocal20)
            {
                    Object_14403DDA0_21 tLocal78;
                void* pLocal77 = &tLocal78;
                    unsigned char nLocal79;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal77, (void const*)"Failed to set 3D min/max distance to AudioInstance", (unsigned long long)sub_0000000140335370(&nLocal79)), nLocal20);
            }
            break;
        }
        case 16:
        {
            if (sub_0000000144044D40(&pLocal1->n70, 0) || sub_0000000144044D90(sub_000000014404A220(&pLocal1->n70), 0))
            {
                if (pArg1->pC8)
                {
                    ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 939, 1, (void*)"Failed to set Custom Rolloff Point on AudioInstance");
                }
            }
            else
            {
                Object_14403DDA0_22* pLocal80 = (Object_14403DDA0_22*)sub_000000014404EC30(sub_000000014404A220(&pLocal1->n70));
                void* pLocal81 = pLocal1->p00;
                int nLocal82 = (int)(long long)sub_000000014404FE00(&pLocal80->n00);
                void* pLocal83 = sub_000000014404D5E0(&pLocal80->n00);
                nLocal20 = sub_0000000144073600(pLocal81, pLocal83, nLocal82);
                if (nLocal20)
                {
                        Object_14403DDA0_23 tLocal85;
                    void* pLocal84 = &tLocal85;
                        unsigned char nLocal86;
                    sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal84, (void const*)"Failed to 3D CustomRolloff points", (unsigned long long)sub_0000000140335370(&nLocal86)), nLocal20);
                }
            }
            break;
        }
        case 10:
        {
            void* pLocal87 = pLocal1->p00;
            void* pLocal88 = &pLocal1->n80;
            float fLocal89 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal88, (void*)7))->f00;
            void* pLocal90 = &pLocal1->n80;
            float fLocal91 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal90, (void*)6))->f00;
            void* pLocal92 = &pLocal1->n80;
            float fLocal93 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal92, (void*)5))->f00;
            void* pLocal94 = &pLocal1->n80;
            float fLocal95 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal94, (void*)4))->f00;
            void* pLocal96 = &pLocal1->n80;
            float fLocal97 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal96, (void*)3))->f00;
            void* pLocal98 = &pLocal1->n80;
            float fLocal99 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal98, (void*)2))->f00;
            void* pLocal100 = &pLocal1->n80;
            float fLocal101 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal100, (void*)1))->f00;
            void* pLocal102 = &pLocal1->n80;
            float fLocal103 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal102, 0))->f00;
            nLocal20 = sub_00000001440729C0(pLocal87, fLocal103, fLocal101, fLocal99, fLocal97, fLocal95, fLocal93, fLocal91, fLocal89);
            if (nLocal20)
            {
                    Object_14403DDA0_25 tLocal105;
                void* pLocal104 = &tLocal105;
                    unsigned char nLocal106;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal104, (void const*)"Failed to set speaker mix on AudioInstance", (unsigned long long)sub_0000000140335370(&nLocal106)), nLocal20);
            }
            float fLocal107 = 0.0f;
            void* pLocal108 = pLocal1->p00;
            nLocal20 = sub_0000000144072870(pLocal108, &fLocal107);
            void* pLocal109 = pLocal1->p00;
            nLocal20 = sub_0000000144072820(pLocal109, fLocal107);
            break;
        }
        case 11:
        {
            void* pLocal110 = pLocal1->p00;
            void* pLocal111 = &pLocal1->n80;
            float fLocal112 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal111, (void*)7))->f00;
            void* pLocal113 = &pLocal1->n80;
            float fLocal114 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal113, (void*)6))->f00;
            void* pLocal115 = &pLocal1->n80;
            float fLocal116 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal115, (void*)5))->f00;
            void* pLocal117 = &pLocal1->n80;
            float fLocal118 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal117, (void*)4))->f00;
            void* pLocal119 = &pLocal1->n80;
            float fLocal120 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal119, (void*)3))->f00;
            void* pLocal121 = &pLocal1->n80;
            float fLocal122 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal121, (void*)2))->f00;
            void* pLocal123 = &pLocal1->n80;
            float fLocal124 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal123, (void*)1))->f00;
            void* pLocal125 = &pLocal1->n80;
            float fLocal126 = ((Object_14403DDA0_24*)sub_0000000144049D50(pLocal125, 0))->f00;
            nLocal20 = sub_00000001440729C0(pLocal110, fLocal126, fLocal124, fLocal122, fLocal120, fLocal118, fLocal116, fLocal114, fLocal112);
            if (nLocal20)
            {
                    Object_14403DDA0_26 tLocal128;
                void* pLocal127 = &tLocal128;
                    unsigned char nLocal129;
                sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal127, (void const*)"Failed to set speaker mix on AudioInstance", (unsigned long long)sub_0000000140335370(&nLocal129)), nLocal20);
            }
            break;
        }
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
            break;
        default:
#line 1014 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
            D2_ASSERT_TEXT(!"Attempted to apply property that does not exist", "!\"Attempted to apply property that does not exist\"");
        }
    }
    int nLocal130;
    sub_0000000144047D10(&nLocal130, 0);
    pLocal1->nA4 = nLocal130;
    return true;
}
