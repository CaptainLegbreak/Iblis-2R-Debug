// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_0000000140755B80;
struct Object_140385240;
struct Object_14168CD80;
struct Object_14168CE60;
struct Object_14168CED0;
struct Object_1416BBB40;
struct Object_1416BBB40_1;
struct Object_1416BBB40_10;
struct Object_1416BBB40_11;
struct Object_1416BBB40_12;
struct Object_1416BBB40_2;
struct Object_1416BBB40_3;
struct Object_1416BBB40_4;
struct Object_1416BBB40_5;
struct Object_1416BBB40_6;
struct Object_1416BBB40_7;
struct Object_1416BBB40_8;
struct Object_1416BBB40_9;
struct Object_1416BBB40_12
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_11
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_10
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_9
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_8
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_7
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_6
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_5
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_4
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_3
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_2
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40_1
{
    char _unk0x00[0x10];
};
struct Object_1416BBB40
{
    char _unk0x00[0x388];
    unsigned char n388;                     // 0x388
    unsigned char n389;                     // 0x389
    unsigned char n38A;                     // 0x38A
    unsigned char n38B;                     // 0x38B
    unsigned char n38C;                     // 0x38C
    char _unk0x38D[0x3];
    unsigned char n390;                     // 0x390
};

extern unsigned char g_0000000145FC77A3;   // 0x0000000145FC77A3
void* sub_00000001403851E0(void*, void*);   // 0x00000001403851E0
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
int sub_000000014168CD80(Object_14168CD80*);   // 0x000000014168CD80
int sub_000000014168CDE0(void*);   // 0x000000014168CDE0
int sub_000000014168CE30(void*);   // 0x000000014168CE30
int sub_000000014168CE60(Object_14168CE60*);   // 0x000000014168CE60
int sub_000000014168CED0(Object_14168CED0*);   // 0x000000014168CED0
void* sub_00000001416C4300(void*, int, int, void*);   // 0x00000001416C4300
void sub_00000001416C4860(void*);   // 0x00000001416C4860
void sub_00000001416C7120(void*);   // 0x00000001416C7120
void sub_00000001416C7630(void*, void*);   // 0x00000001416C7630

// 0x00000001416BBB40
void sub_00000001416BBB40(Object_1416BBB40* pArg1)
{
    sub_00000001416C7120(&pArg1->n390);
    bool bLocal1 = sub_000000014168CDE0(sub_000000014168C990()) > 0;
    if (bLocal1)
    {
        void* pLocal2 = &pArg1->n390;
        void* pLocal3;
        Object_140385240* pLocal4 = (Object_140385240*)(&pLocal3);
        Object_1416BBB40_1 tLocal5;
        sub_00000001416C4300(&tLocal5, 0, 1, sub_0000000140385240(pLocal4, g_0000000145FC77A3));
        sub_00000001416C7630(pLocal2, &tLocal5);
        sub_00000001416C4860(&tLocal5);
        if (pArg1->n389)
        {
            for (int nLocal6 = 0; nLocal6 < sub_000000014168CDE0(sub_000000014168C990()); ++nLocal6)
            {
                void* pLocal7 = &pArg1->n390;
                void* pLocal8;
                void* pLocal9 = &pLocal8;
                Object_1416BBB40_2 tLocal10;
                sub_00000001416C4300(&tLocal10, 1, 1, sub_00000001403851E0(pLocal9, &nLocal6));
                sub_00000001416C7630(pLocal7, &tLocal10);
                sub_00000001416C4860(&tLocal10);
            }
        }
    }
    bool bLocal11 = sub_000000014168CE30(sub_000000014168C990()) > 0;
    if (bLocal11)
    {
        void* pLocal12 = &pArg1->n390;
        void* pLocal13;
        Object_140385240* pLocal14 = (Object_140385240*)(&pLocal13);
        Object_1416BBB40_3 tLocal15;
        sub_00000001416C4300(&tLocal15, 0, 2, sub_0000000140385240(pLocal14, g_0000000145FC77A3));
        sub_00000001416C7630(pLocal12, &tLocal15);
        sub_00000001416C4860(&tLocal15);
        if (pArg1->n38A)
        {
            for (int nLocal16 = 0; nLocal16 < sub_000000014168CE30(sub_000000014168C990()); ++nLocal16)
            {
                void* pLocal17 = &pArg1->n390;
                void* pLocal18;
                void* pLocal19 = &pLocal18;
                Object_1416BBB40_4 tLocal20;
                sub_00000001416C4300(&tLocal20, 1, 2, sub_00000001403851E0(pLocal19, &nLocal16));
                sub_00000001416C7630(pLocal17, &tLocal20);
                sub_00000001416C4860(&tLocal20);
            }
        }
    }
    void* pLocal21 = &pArg1->n390;
    void* pLocal22;
    Object_140385240* pLocal23 = (Object_140385240*)(&pLocal22);
    Object_1416BBB40_5 tLocal24;
    sub_00000001416C4300(&tLocal24, 0, 0, sub_0000000140385240(pLocal23, g_0000000145FC77A3));
    sub_00000001416C7630(pLocal21, &tLocal24);
    sub_00000001416C4860(&tLocal24);
    if (pArg1->n388)
    {
        for (int nLocal25 = 0; nLocal25 < sub_000000014168CD80((Object_14168CD80*)sub_000000014168C990()); ++nLocal25)
        {
            void* pLocal26 = &pArg1->n390;
            void* pLocal27;
            void* pLocal28 = &pLocal27;
            Object_1416BBB40_6 tLocal29;
            sub_00000001416C4300(&tLocal29, 1, 0, sub_00000001403851E0(pLocal28, &nLocal25));
            sub_00000001416C7630(pLocal26, &tLocal29);
            sub_00000001416C4860(&tLocal29);
        }
    }
    void* pLocal30 = &pArg1->n390;
    void* pLocal31;
    Object_140385240* pLocal32 = (Object_140385240*)(&pLocal31);
    Object_1416BBB40_7 tLocal33;
    sub_00000001416C4300(&tLocal33, 0, 3, sub_0000000140385240(pLocal32, g_0000000145FC77A3));
    sub_00000001416C7630(pLocal30, &tLocal33);
    sub_00000001416C4860(&tLocal33);
    if (pArg1->n38B)
    {
        for (int nLocal34 = 0; nLocal34 < sub_000000014168CE60((Object_14168CE60*)sub_000000014168C990()); ++nLocal34)
        {
            void* pLocal35 = &pArg1->n390;
            void* pLocal36;
            void* pLocal37 = &pLocal36;
            Object_1416BBB40_8 tLocal38;
            sub_00000001416C4300(&tLocal38, 1, 3, sub_00000001403851E0(pLocal37, &nLocal34));
            sub_00000001416C7630(pLocal35, &tLocal38);
            sub_00000001416C4860(&tLocal38);
        }
    }
    void* pLocal39 = &pArg1->n390;
    void* pLocal40;
    Object_140385240* pLocal41 = (Object_140385240*)(&pLocal40);
    Object_1416BBB40_9 tLocal42;
    sub_00000001416C4300(&tLocal42, 0, 4, sub_0000000140385240(pLocal41, g_0000000145FC77A3));
    sub_00000001416C7630(pLocal39, &tLocal42);
    sub_00000001416C4860(&tLocal42);
    if (pArg1->n38C)
    {
        for (int nLocal43 = 0; nLocal43 < sub_000000014168CED0((Object_14168CED0*)sub_000000014168C990()); ++nLocal43)
        {
            void* pLocal44 = &pArg1->n390;
            void* pLocal45;
            void* pLocal46 = &pLocal45;
            Object_1416BBB40_10 tLocal47;
            sub_00000001416C4300(&tLocal47, 1, 4, sub_00000001403851E0(pLocal46, &nLocal43));
            sub_00000001416C7630(pLocal44, &tLocal47);
            sub_00000001416C4860(&tLocal47);
        }
    }
    if (!bLocal1)
    {
        void* pLocal48 = &pArg1->n390;
        void* pLocal49;
        Object_140385240* pLocal50 = (Object_140385240*)(&pLocal49);
        Object_1416BBB40_11 tLocal51;
        sub_00000001416C4300(&tLocal51, 0, 1, sub_0000000140385240(pLocal50, g_0000000145FC77A3));
        sub_00000001416C7630(pLocal48, &tLocal51);
        sub_00000001416C4860(&tLocal51);
    }
    if (!bLocal11)
    {
        void* pLocal52 = &pArg1->n390;
        void* pLocal53;
        Object_140385240* pLocal54 = (Object_140385240*)(&pLocal53);
        Object_1416BBB40_12 tLocal55;
        sub_00000001416C4300(&tLocal55, 0, 2, sub_0000000140385240(pLocal54, g_0000000145FC77A3));
        sub_00000001416C7630(pLocal52, &tLocal55);
        sub_00000001416C4860(&tLocal55);
    }
}
