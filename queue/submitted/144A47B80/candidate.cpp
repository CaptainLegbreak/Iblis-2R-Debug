// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A47B80;
struct Object_144A47B80_1;
struct Object_144A47B80_10;
struct Object_144A47B80_11;
struct Object_144A47B80_12;
struct Object_144A47B80_13;
struct Object_144A47B80_14;
struct Object_144A47B80_15;
struct Object_144A47B80_2;
struct Object_144A47B80_3;
struct Object_144A47B80_4;
struct Object_144A47B80_5;
struct Object_144A47B80_6;
struct Object_144A47B80_7;
struct Object_144A47B80_8;
struct Object_144A47B80_9;
struct Object_144A4ED90;
struct Object_144ABE670;
struct Object_144A47B80_15
{
    void* _unk0x00[2];
};
struct Object_144A47B80_14
{
    void* _unk0x00[2];
};
struct Object_144A47B80_13
{
    void* _unk0x00[2];
};
struct Object_144A47B80_12
{
    void* _unk0x00[2];
};
struct Object_144A47B80_11
{
    void* _unk0x00[2];
};
struct Object_144A47B80_10
{
    void* _unk0x00[2];
};
struct Object_144A47B80_9
{
    void* _unk0x00[2];
};
struct Object_144A47B80_8
{
    void* _unk0x00[2];
};
struct Object_144A47B80_7
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_144A47B80_6
{
    void* _unk0x00[2];
};
struct Object_144A47B80_5
{
    void* _unk0x00[2];
};
struct Object_144A47B80_4
{
    void* _unk0x00[2];
};
struct Object_144A47B80_3
{
    void* _unk0x00[3];
};
struct Object_144A47B80_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_144A47B80_1
{
    void* _unk0x00[3];
};
struct Object_144A47B80
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_144ABE670
{
    char _unk0x00[0x128];
};

extern char g_000000014904A2EC[];   // 0x000000014904A2EC
extern char g_000000014904A2F0[];   // 0x000000014904A2F0
extern int g_000000014904A524;   // 0x000000014904A524
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000144A2F6D0(void*, void*);   // 0x0000000144A2F6D0
void* sub_0000000144A2F910(void*, void*);   // 0x0000000144A2F910
void* sub_0000000144A30FC0(void*, void*, void*);   // 0x0000000144A30FC0
void* sub_0000000144A31200(void*, void*, void*);   // 0x0000000144A31200
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000144A49550(void*, void*);   // 0x0000000144A49550
void* sub_0000000144A49590(void*, void*);   // 0x0000000144A49590
void* sub_0000000144A495D0(void*, void*);   // 0x0000000144A495D0
void* sub_0000000144A49610(void*, void*);   // 0x0000000144A49610
void* sub_0000000144A49C40(void*, void*, void*);   // 0x0000000144A49C40
void* sub_0000000144A49C80(void*, void*, void*);   // 0x0000000144A49C80
void* sub_0000000144A49CC0(void*, void*, void*);   // 0x0000000144A49CC0
void* sub_0000000144A49D00(void*, void*, void*);   // 0x0000000144A49D00
void* sub_0000000144A4B4C0(void*, void*);   // 0x0000000144A4B4C0
void sub_0000000144A4BE00(void*);   // 0x0000000144A4BE00
bool sub_0000000144A4C0C0(void*, void*);   // 0x0000000144A4C0C0
void* sub_0000000144A4C160(void*, void*);   // 0x0000000144A4C160
void* sub_0000000144A4C310(void*);   // 0x0000000144A4C310
void sub_0000000144A4C870(void*, void*, int);   // 0x0000000144A4C870
void* sub_0000000144A4DC30(void*, void*);   // 0x0000000144A4DC30
void* sub_0000000144A4E0E0(void*, void*);   // 0x0000000144A4E0E0
void* sub_0000000144A4E3A0(void*, void*, void*);   // 0x0000000144A4E3A0
void* sub_0000000144A4ED90(Object_144A4ED90**, int, void*);   // 0x0000000144A4ED90
void* sub_0000000144A51670(void*, void*);   // 0x0000000144A51670
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144AF63A0(void*, void*);   // 0x0000000144AF63A0

// 0x0000000144A47B80
void sub_0000000144A47B80(Object_144A47B80* pArg1, Object_144A47B80_7* pArg2, int nArg3, Object_144A47B80_2* pArg4)
{
    Object_144A47B80* pLocal1 = pArg1;
    Object_144A47B80_1 tLocal2;
    void* pLocal3 = sub_0000000144A4E3A0(pLocal1, &tLocal2, &pArg4->n18);
    Object_144A47B80* pLocal4 = pArg1;
    Object_144A47B80_3 tLocal5;
    void* pLocal6 = sub_0000000144A4DC30(pLocal4, &tLocal5);
    if (sub_0000000144A4C0C0(pLocal3, pLocal6))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
            {
                void* pLocal7 = sub_0000000144A376D0(nullptr);
                int nLocal8 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal9;
                sub_0000000144ABE670(&tLocal9, nLocal8, pLocal7, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\profanity\\profanity_filter.cpp", 314);
                Object_144A47B80_4 tLocal10;
                void* pLocal11 = sub_0000000144A49610(&tLocal9, sub_0000000144A49D00(&tLocal10, (void*)"event", (void*)"Error missing token when downloading from URL."));
                Object_144A47B80_5 tLocal12;
                void* pLocal13 = sub_0000000144A31200(&tLocal12, (void*)"token", &pArg4->n18);
                void* pLocal14 = sub_0000000144A2F910(pLocal11, pLocal13);
                Buffer tLocal15;
                Object_144A47B80_6 tLocal16;
                void* pLocal17 = sub_0000000144A49C40(&tLocal16, (void*)"url", sub_0000000144A51670(&tLocal15, &pArg2->n00));
                sub_0000000144A49550(pLocal14, pLocal17);
                FreeBuffer(tLocal15);
                sub_0000000144ABE810(&tLocal9);
            }
        } while (0);
        void* pLocal18 = &pArg2->n30;
        sub_0000000144A4C870(pLocal18, g_000000014904A2F0, pArg4->n18);
        return;
    }
    Object_144A47B80* pLocal19 = pArg1;
    Object_144A47B80_8 tLocal20;
    sub_0000000144A4B4C0(&tLocal20, sub_0000000144A4C160(pLocal19, &pArg4->n18));
    Object_144A47B80* pLocal21 = pArg1;
    sub_0000000144A4E0E0(pLocal21, &pArg4->n18);
    if (nArg3 != 0)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
            {
                void* pLocal22 = sub_0000000144A376D0(nullptr);
                int nLocal23 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal24;
                sub_0000000144ABE670(&tLocal24, nLocal23, pLocal22, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\profanity\\profanity_filter.cpp", 329);
                Object_144A47B80_9 tLocal25;
                void* pLocal26 = sub_0000000144A2F6D0(&tLocal24, sub_0000000144A30FC0(&tLocal25, (void*)"event", (void*)"Error downloading URL."));
                Buffer tLocal27;
                Object_144A47B80_10 tLocal28;
                void* pLocal29 = sub_0000000144A49C40(&tLocal28, (void*)"url", sub_0000000144A51670(&tLocal27, &pArg2->n00));
                void* pLocal30 = sub_0000000144A49550(pLocal26, pLocal29);
                Object_144A47B80_11 tLocal31;
                void* pLocal32 = sub_0000000144A49C80(&tLocal31, (void*)"code", &nArg3);
                void* pLocal33 = sub_0000000144A49590(pLocal30, pLocal32);
                Object_144A47B80_12 tLocal34;
                void* pLocal35 = sub_0000000144A31200(&tLocal34, (void*)"token", &pArg4->n18);
                sub_0000000144A2F910(pLocal33, pLocal35);
                FreeBuffer(tLocal27);
                sub_0000000144ABE810(&tLocal24);
            }
        } while (0);
        void* pLocal36 = &pArg2->n30;
        sub_0000000144A4C870(pLocal36, &nArg3, pArg4->n18);
        sub_0000000144A4BE00(&tLocal20);
        return;
    }
    Buffer tLocal37;
    InlineString16(&tLocal37);
    int nLocal38 = g_000000014904A524;
    void* pLocal39 = sub_0000000144A4C310(&tLocal20);
    if (!sub_0000000144A4ED90((Object_144A4ED90**)pLocal39, nLocal38, &tLocal37))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
            {
                void* pLocal40 = sub_0000000144A376D0(nullptr);
                int nLocal41 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal42;
                sub_0000000144ABE670(&tLocal42, nLocal41, pLocal40, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\profanity\\profanity_filter.cpp", 340);
                Object_144A47B80_13 tLocal43;
                void* pLocal44 = sub_0000000144A495D0(&tLocal42, sub_0000000144A49CC0(&tLocal43, (void*)"event", (void*)"Error decompressing downloaded data."));
                Buffer tLocal45;
                Object_144A47B80_14 tLocal46;
                void* pLocal47 = sub_0000000144A49C40(&tLocal46, (void*)"url", sub_0000000144A51670(&tLocal45, &pArg2->n00));
                void* pLocal48 = sub_0000000144A49550(pLocal44, pLocal47);
                Object_144A47B80_15 tLocal49;
                void* pLocal50 = sub_0000000144A31200(&tLocal49, (void*)"token", &pArg4->n18);
                sub_0000000144A2F910(pLocal48, pLocal50);
                FreeBuffer(tLocal45);
                sub_0000000144ABE810(&tLocal42);
            }
        } while (0);
        void* pLocal51 = &pArg2->n30;
        sub_0000000144A4C870(pLocal51, g_000000014904A2F0, pArg4->n18);
        FreeBuffer(tLocal37);
        sub_0000000144A4BE00(&tLocal20);
        return;
    }
    void* pLocal52 = &pArg1->n20;
    sub_0000000144AF63A0(pLocal52, &tLocal37);
    void* pLocal53 = &pArg2->n30;
    sub_0000000144A4C870(pLocal53, g_000000014904A2EC, pArg4->n18);
    FreeBuffer(tLocal37);
    sub_0000000144A4BE00(&tLocal20);
}
