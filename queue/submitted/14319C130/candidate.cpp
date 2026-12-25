// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140958DA0;
struct Object_142DE7580;
struct Object_14319C130;
struct Object_14319C130_1;
struct Object_14319C130_2;
struct Object_14319C130_3;
struct Object_14319C130_4;
struct Object_14319C130_5;
struct PopcornLightPolicy;
struct Object_14319C130_5
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_14319C130_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_14319C130_3
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_14319C130_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_14319C130_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned int n28;                       // 0x28
};
struct Object_14319C130
{
    void* _unk0x00[2];
};
struct PopcornLightPolicy
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x117];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x17];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x17];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x17];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x17];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x17];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x17];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_140958DA0
{
    void sub_000000014095BB20(unsigned long long);   // 0x000000014095BB20
};

extern char g_0000000147FF0AE0[];   // 0x0000000147FF0AE0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140691AA0(void*);   // 0x0000000140691AA0
bool sub_0000000141A5C580(void*, void*);   // 0x0000000141A5C580
void* sub_0000000141A61C30(int);   // 0x0000000141A61C30
void* sub_0000000142DE7580(Object_142DE7580**, int);   // 0x0000000142DE7580
int sub_0000000142DF6F70(void*);   // 0x0000000142DF6F70
void* sub_00000001431666C0(void*);   // 0x00000001431666C0
void* sub_00000001431666E0(void*);   // 0x00000001431666E0
void* sub_0000000143166700(void*);   // 0x0000000143166700
void* sub_0000000143166840(void*);   // 0x0000000143166840
void* sub_00000001431668E0(void*);   // 0x00000001431668E0
void* sub_0000000143166900(void*);   // 0x0000000143166900
void* sub_0000000143166920(void*);   // 0x0000000143166920
void* sub_0000000143166940(void*);   // 0x0000000143166940
void* sub_0000000143166960(void*);   // 0x0000000143166960
void* sub_0000000143166A20(void*);   // 0x0000000143166A20
void* sub_0000000143166A40(void*);   // 0x0000000143166A40
void* sub_0000000143166B00(void*);   // 0x0000000143166B00
void* sub_0000000143166B20(void*);   // 0x0000000143166B20
void* sub_00000001431A1210(void*, unsigned int);   // 0x00000001431A1210
bool sub_00000001431A2080(void*, unsigned int);   // 0x00000001431A2080
void* sub_00000001431A3250(void*);   // 0x00000001431A3250
void* sub_00000001431A3270(void*);   // 0x00000001431A3270
void* sub_00000001431A3290(void*);   // 0x00000001431A3290
void sub_00000001431A37E0(void*, void*);   // 0x00000001431A37E0
void sub_00000001431A3910(void*, void*);   // 0x00000001431A3910
void sub_00000001431A3A30(void*, void*);   // 0x00000001431A3A30
void* sub_00000001446CFFE0(void*);   // 0x00000001446CFFE0
void* sub_00000001446D0060(void*);   // 0x00000001446D0060

// 0x000000014319C130
bool AllocBuffers(PopcornLightPolicy* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14319C130 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147FF0AE0, 1);
    pArg1->n08 = 0;
    bool bLocal2 = true;
    pArg1->n28 = ((Object_14319C130_1*)pArg3)->n28;
    void* pLocal3 = &pArg1->n148;
    sub_00000001431A3910(pLocal3, (void*)(unsigned long long)pArg1->n28);
    unsigned int nLocal4 = sub_0000000142DF6F70(&((Object_14319C130_1*)pArg3)->n08);
    void* pLocal5 = &pArg1->n30;
    if (!sub_00000001431A2080(pLocal5, nLocal4))
    {
        bool bLocal6 = false;
        sub_000000014033AAB0(&tLocal1);
        return bLocal6;
    }
    for (unsigned int nLocal7 = 0; nLocal7 < nLocal4; ++nLocal7)
    {
        void* pLocal8 = &((Object_14319C130_1*)pArg3)->n08;
        Object_14319C130_2* pLocal9 = (Object_14319C130_2*)sub_0000000142DE7580((Object_142DE7580**)pLocal8, nLocal7);
        int nLocal10 = ((Object_14319C130_3*)sub_0000000141A61C30(pLocal9->n00))->n14;
        void* pLocal11 = &pArg1->n30;
        ((Object_14319C130_4*)sub_00000001431A1210(pLocal11, nLocal7))->n08 = nLocal10;
        void* pLocal12 = &pArg1->n30;
        ((Object_14319C130_5*)sub_00000001431A1210(pLocal12, nLocal7))->n0C = nLocal7;
        void* pLocal13 = &pLocal9->n08;
        int nLocal14;
        if (sub_0000000141A5C580(pLocal13, sub_00000001446CFFE0(&nLocal14)) && pLocal9->n00 == 34)
        {
            void* pLocal15 = &pArg1->n160;
            sub_00000001431A3A30(pLocal15, (void*)(unsigned long long)pArg1->n28);
            void* pLocal16 = sub_00000001431A3290(&pArg1->n160);
            void* pLocal17 = &pArg1->n30;
            *(void**)sub_00000001431A1210(pLocal17, nLocal7) = pLocal16;
        }
        else
        {
            void* pLocal18 = &pLocal9->n08;
            int nLocal19;
            if (sub_0000000141A5C580(pLocal18, sub_00000001431666C0(&nLocal19)) && pLocal9->n00 == 31)
            {
                void* pLocal20 = &pArg1->n178;
                sub_00000001431A37E0(pLocal20, (void*)(unsigned long long)pArg1->n28);
                void* pLocal21 = sub_00000001431A3250(&pArg1->n178);
                void* pLocal22 = &pArg1->n30;
                *(void**)sub_00000001431A1210(pLocal22, nLocal7) = pLocal21;
            }
            else
            {
                void* pLocal23 = &pLocal9->n08;
                int nLocal24;
                if (sub_0000000141A5C580(pLocal23, sub_00000001446D0060(&nLocal24)) && pLocal9->n00 == 31)
                {
                    void* pLocal25 = &pArg1->n190;
                    sub_00000001431A37E0(pLocal25, (void*)(unsigned long long)pArg1->n28);
                    void* pLocal26 = sub_00000001431A3250(&pArg1->n190);
                    void* pLocal27 = &pArg1->n30;
                    *(void**)sub_00000001431A1210(pLocal27, nLocal7) = pLocal26;
                }
                else
                {
                    void* pLocal28 = &pLocal9->n08;
                    int nLocal29;
                    if (sub_0000000141A5C580(pLocal28, sub_0000000143166840(&nLocal29)) && pLocal9->n00 == 33)
                    {
                        void* pLocal30 = &pArg1->n1A8;
                        sub_00000001431A3910(pLocal30, (void*)(unsigned long long)pArg1->n28);
                        void* pLocal31 = sub_00000001431A3270(&pArg1->n1A8);
                        void* pLocal32 = &pArg1->n30;
                        *(void**)sub_00000001431A1210(pLocal32, nLocal7) = pLocal31;
                    }
                    else
                    {
                        void* pLocal33 = &pLocal9->n08;
                        int nLocal34;
                        if (sub_0000000141A5C580(pLocal33, sub_00000001431668E0(&nLocal34)) && pLocal9->n00 == 33)
                        {
                            void* pLocal35 = &pArg1->n1C0;
                            sub_00000001431A3910(pLocal35, (void*)(unsigned long long)pArg1->n28);
                            void* pLocal36 = sub_00000001431A3270(&pArg1->n1C0);
                            void* pLocal37 = &pArg1->n30;
                            *(void**)sub_00000001431A1210(pLocal37, nLocal7) = pLocal36;
                        }
                        else
                        {
                            void* pLocal38 = &pLocal9->n08;
                            int nLocal39;
                            if (sub_0000000141A5C580(pLocal38, sub_0000000143166900(&nLocal39)) && pLocal9->n00 == 31)
                            {
                                void* pLocal40 = &pArg1->n1D8;
                                sub_00000001431A37E0(pLocal40, (void*)(unsigned long long)pArg1->n28);
                                void* pLocal41 = sub_00000001431A3250(&pArg1->n1D8);
                                void* pLocal42 = &pArg1->n30;
                                *(void**)sub_00000001431A1210(pLocal42, nLocal7) = pLocal41;
                            }
                            else
                            {
                                void* pLocal43 = &pLocal9->n08;
                                int nLocal44;
                                if (sub_0000000141A5C580(pLocal43, sub_0000000143166920(&nLocal44)) && pLocal9->n00 == 31)
                                {
                                    void* pLocal45 = &pArg1->n1F0;
                                    sub_00000001431A37E0(pLocal45, (void*)(unsigned long long)pArg1->n28);
                                    void* pLocal46 = sub_00000001431A3250(&pArg1->n1F0);
                                    void* pLocal47 = &pArg1->n30;
                                    *(void**)sub_00000001431A1210(pLocal47, nLocal7) = pLocal46;
                                }
                                else
                                {
                                    void* pLocal48 = &pLocal9->n08;
                                    int nLocal49;
                                    if (sub_0000000141A5C580(pLocal48, sub_0000000143166940(&nLocal49)) && pLocal9->n00 == 31)
                                    {
                                        void* pLocal50 = &pArg1->n208;
                                        sub_00000001431A37E0(pLocal50, (void*)(unsigned long long)pArg1->n28);
                                        void* pLocal51 = sub_00000001431A3250(&pArg1->n208);
                                        void* pLocal52 = &pArg1->n30;
                                        *(void**)sub_00000001431A1210(pLocal52, nLocal7) = pLocal51;
                                    }
                                    else
                                    {
                                        void* pLocal53 = &pLocal9->n08;
                                        int nLocal54;
                                        if (sub_0000000141A5C580(pLocal53, sub_0000000143166960(&nLocal54)) && pLocal9->n00 == 31)
                                        {
                                            void* pLocal55 = &pArg1->n220;
                                            sub_00000001431A37E0(pLocal55, (void*)(unsigned long long)pArg1->n28);
                                            void* pLocal56 = sub_00000001431A3250(&pArg1->n220);
                                            void* pLocal57 = &pArg1->n30;
                                            *(void**)sub_00000001431A1210(pLocal57, nLocal7) = pLocal56;
                                        }
                                        else
                                        {
                                            void* pLocal58 = &pLocal9->n08;
                                            int nLocal59;
                                            if (sub_0000000141A5C580(pLocal58, sub_0000000143166A20(&nLocal59)) && pLocal9->n00 == 31)
                                            {
                                                void* pLocal60 = &pArg1->n238;
                                                sub_00000001431A37E0(pLocal60, (void*)(unsigned long long)pArg1->n28);
                                                void* pLocal61 = sub_00000001431A3250(&pArg1->n238);
                                                void* pLocal62 = &pArg1->n30;
                                                *(void**)sub_00000001431A1210(pLocal62, nLocal7) = pLocal61;
                                            }
                                            else
                                            {
                                                void* pLocal63 = &pLocal9->n08;
                                                int nLocal64;
                                                if (sub_0000000141A5C580(pLocal63, sub_0000000143166A40(&nLocal64)) && pLocal9->n00 == 31)
                                                {
                                                    void* pLocal65 = &pArg1->n250;
                                                    sub_00000001431A37E0(pLocal65, (void*)(unsigned long long)pArg1->n28);
                                                    void* pLocal66 = sub_00000001431A3250(&pArg1->n250);
                                                    void* pLocal67 = &pArg1->n30;
                                                    *(void**)sub_00000001431A1210(pLocal67, nLocal7) = pLocal66;
                                                }
                                                else
                                                {
                                                    void* pLocal68 = &pLocal9->n08;
                                                    int nLocal69;
                                                    if (sub_0000000141A5C580(pLocal68, sub_0000000143166B00(&nLocal69)) && pLocal9->n00 == 31)
                                                    {
                                                        void* pLocal70 = &pArg1->n268;
                                                        sub_00000001431A37E0(pLocal70, (void*)(unsigned long long)pArg1->n28);
                                                        void* pLocal71 = sub_00000001431A3250(&pArg1->n268);
                                                        void* pLocal72 = &pArg1->n30;
                                                        *(void**)sub_00000001431A1210(pLocal72, nLocal7) = pLocal71;
                                                    }
                                                    else
                                                    {
                                                        void* pLocal73 = &pLocal9->n08;
                                                        int nLocal74;
                                                        if (sub_0000000141A5C580(pLocal73, sub_0000000143166B20(&nLocal74)) && pLocal9->n00 == 31)
                                                        {
                                                            void* pLocal75 = &pArg1->n280;
                                                            sub_00000001431A37E0(pLocal75, (void*)(unsigned long long)pArg1->n28);
                                                            void* pLocal76 = sub_00000001431A3250(&pArg1->n280);
                                                            void* pLocal77 = &pArg1->n30;
                                                            *(void**)sub_00000001431A1210(pLocal77, nLocal7) = pLocal76;
                                                        }
                                                        else
                                                        {
                                                            void* pLocal78 = &pLocal9->n08;
                                                            int nLocal79;
                                                            if (sub_0000000141A5C580(pLocal78, sub_00000001431666E0(&nLocal79)))
                                                            {
                                                                Object_140958DA0* pLocal80 = (Object_140958DA0*)(&pArg1->n298);
                                                                pLocal80->sub_000000014095BB20(pArg1->n28);
                                                                void* pLocal81 = sub_0000000140691AA0(&pArg1->n298);
                                                                void* pLocal82 = &pArg1->n30;
                                                                *(void**)sub_00000001431A1210(pLocal82, nLocal7) = pLocal81;
                                                            }
                                                            else
                                                            {
                                                                void* pLocal83 = &pLocal9->n08;
                                                                int nLocal84;
                                                                if (sub_0000000141A5C580(pLocal83, sub_0000000143166700(&nLocal84)))
                                                                {
                                                                    Object_140958DA0* pLocal85 = (Object_140958DA0*)(&pArg1->n2B0);
                                                                    pLocal85->sub_000000014095BB20(pArg1->n28);
                                                                    void* pLocal86 = sub_0000000140691AA0(&pArg1->n2B0);
                                                                    void* pLocal87 = &pArg1->n30;
                                                                    *(void**)sub_00000001431A1210(pLocal87, nLocal7) = pLocal86;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    bool bLocal88 = bLocal2;
    sub_000000014033AAB0(&tLocal1);
    return bLocal88;
}
