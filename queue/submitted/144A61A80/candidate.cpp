// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A61A80;
struct Object_144A61A80_1;
struct Object_144A61A80_10;
struct Object_144A61A80_11;
struct Object_144A61A80_12;
struct Object_144A61A80_13;
struct Object_144A61A80_14;
struct Object_144A61A80_2;
struct Object_144A61A80_3;
struct Object_144A61A80_4;
struct Object_144A61A80_5;
struct Object_144A61A80_6;
struct Object_144A61A80_7;
struct Object_144A61A80_8;
struct Object_144A61A80_9;
struct Object_144ABE670;
struct Object_144A61A80_14
{
    char _unk0x00[0x18];
};
struct Object_144A61A80_13
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_12
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_11
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_10
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_9
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_8
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_7
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_6
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_5
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_4
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_3
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_2
{
    char _unk0x00[0x10];
};
struct Object_144A61A80_1
{
    int n00;                                // 0x00
};
struct Object_144A61A80
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3F];
    void* p80;                              // 0x80
    char _unk0x88[0x28];
    unsigned char nB0;                      // 0xB0
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void* sub_0000000144A2F590(void*, void*);   // 0x0000000144A2F590
void* sub_0000000144A2F810(void*, void*);   // 0x0000000144A2F810
void* sub_0000000144A2FC10(void*, void*);   // 0x0000000144A2FC10
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A30E80(void*, void*, void*);   // 0x0000000144A30E80
void* sub_0000000144A31100(void*, void*, void*);   // 0x0000000144A31100
void* sub_0000000144A31500(void*, void*, void*);   // 0x0000000144A31500
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000144A63DB0(void*, void*);   // 0x0000000144A63DB0
void* sub_0000000144A63E30(void*, void*);   // 0x0000000144A63E30
void* sub_0000000144A63E70(void*, void*);   // 0x0000000144A63E70
void* sub_0000000144A63F70(void*, void*);   // 0x0000000144A63F70
void* sub_0000000144A64D40(void*, void*, void*);   // 0x0000000144A64D40
void* sub_0000000144A64DC0(void*, void*, void*);   // 0x0000000144A64DC0
void* sub_0000000144A64E00(void*, void*, void*);   // 0x0000000144A64E00
void* sub_0000000144A64F00(void*, void*, void*);   // 0x0000000144A64F00
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0

// 0x0000000144A61A80
void sub_0000000144A61A80(Object_144A61A80* pArg1, int nArg2, Object_144A61A80_1* pArg3)
{
    if (pArg1->p80)
    {
        if (pArg3->n00 == 0)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
                {
                    void* pLocal1 = sub_0000000144A376D0(nullptr);
                    int nLocal2 = sub_0000000144AC1CC0();
                    Object_144ABE670 tLocal3;
                    sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\connection_handler.cpp", 263);
                    Object_144A61A80_2 tLocal4;
                    void* pLocal5 = sub_0000000144A63DB0(&tLocal3, sub_0000000144A64D40(&tLocal4, (void*)"event", (void*)"Connection metering enabled."));
                    Object_144A61A80_3 tLocal6;
                    void* pLocal7 = sub_0000000144A31600(&tLocal6, (void*)"connection_id", &pArg1->n08);
                    sub_0000000144A2FD10(pLocal5, pLocal7);
                    sub_0000000144ABE810(&tLocal3);
                }
            } while (0);
        }
        else
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
                {
                    void* pLocal8 = sub_0000000144A376D0(nullptr);
                    int nLocal9 = sub_0000000144AC1CC0();
                    Object_144ABE670 tLocal10;
                    sub_0000000144ABE670(&tLocal10, nLocal9, pLocal8, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\connection_handler.cpp", 271);
                    Object_144A61A80_4 tLocal11;
                    void* pLocal12 = sub_0000000144A63E30(&tLocal10, sub_0000000144A64DC0(&tLocal11, (void*)"event", (void*)"Failed to retrieve metering files."));
                    Object_144A61A80_5 tLocal13;
                    void* pLocal14 = sub_0000000144A31500(&tLocal13, (void*)"reason", &pArg3->n00);
                    void* pLocal15 = sub_0000000144A2FC10(pLocal12, pLocal14);
                    Object_144A61A80_6 tLocal16;
                    void* pLocal17 = sub_0000000144A31600(&tLocal16, (void*)"connection_id", &pArg1->n08);
                    void* pLocal18 = sub_0000000144A2FD10(pLocal15, pLocal17);
                    Object_144A61A80_7 tLocal19;
                    void* pLocal20 = sub_0000000144A64F00(&tLocal19, (void*)"address", &pArg1->n18);
                    void* pLocal21 = sub_0000000144A63F70(pLocal18, pLocal20);
                    Object_144A61A80_8 tLocal22;
                    void* pLocal23 = sub_0000000144A30E80(&tLocal22, (void*)"port", &pArg1->n40);
                    sub_0000000144A2F590(pLocal21, pLocal23);
                    sub_0000000144ABE810(&tLocal10);
                }
            } while (0);
        }
    }
    else
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal24 = sub_0000000144A376D0(nullptr);
                int nLocal25 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal26;
                sub_0000000144ABE670(&tLocal26, nLocal25, pLocal24, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\connection_handler.cpp", 277);
                Object_144A61A80_9 tLocal27;
                void* pLocal28 = sub_0000000144A63E70(&tLocal26, sub_0000000144A64E00(&tLocal27, (void*)"event", (void*)"No connection metering enabled - not set by application."));
                Object_144A61A80_10 tLocal29;
                void* pLocal30 = sub_0000000144A31600(&tLocal29, (void*)"connection_id", &pArg1->n08);
                sub_0000000144A2FD10(pLocal28, pLocal30);
                sub_0000000144ABE810(&tLocal26);
            }
        } while (0);
    }
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
        {
            void* pLocal31 = sub_0000000144A376D0(nullptr);
            int nLocal32 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal33;
            sub_0000000144ABE670(&tLocal33, nLocal32, pLocal31, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\connection_handler.cpp", 283);
            Object_144A61A80_11 tLocal34;
            void* pLocal35 = sub_0000000144A2F810(&tLocal33, sub_0000000144A31100(&tLocal34, (void*)"event", (void*)"Connection to Battle.net ready."));
            Object_144A61A80_12 tLocal36;
            void* pLocal37 = sub_0000000144A31600(&tLocal36, (void*)"connection_id", &pArg1->n08);
            void* pLocal38 = sub_0000000144A2FD10(pLocal35, pLocal37);
            Object_144A61A80_13 tLocal39;
            void* pLocal40 = sub_0000000144A64F00(&tLocal39, (void*)"address", &pArg1->n18);
            void* pLocal41 = sub_0000000144A63F70(pLocal38, pLocal40);
            Object_144A61A80_14 tLocal42;
            void* pLocal43 = sub_0000000144A30E80(&tLocal42, (void*)"port", &pArg1->n40);
            sub_0000000144A2F590(pLocal41, pLocal43);
            sub_0000000144ABE810(&tLocal33);
        }
    } while (0);
    pArg1->n10 = 1;
    if (sub_000000014481AE30(&pArg1->nB0))
    {
        void* pLocal44 = &pArg1->nB0;
        sub_0000000140C8D7C0(pLocal44, pArg1->n08);
    }
}
