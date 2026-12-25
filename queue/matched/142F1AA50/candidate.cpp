// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiWindow;
struct Object_142F1AA50;
struct Object_142F1AA50_1;
struct Object_142F1AA50_10;
struct Object_142F1AA50_11;
struct Object_142F1AA50_2;
struct Object_142F1AA50_3;
struct Object_142F1AA50_4;
struct Object_142F1AA50_5;
struct Object_142F1AA50_6;
struct Object_142F1AA50_7;
struct Object_142F1AA50_8;
struct Object_142F1AA50_9;
struct Object_1439BA750;
struct sub_000000014B023230_Static;
struct Object_142F1AA50_11
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
    char _unk0x34[0x4];
};
struct Object_142F1AA50_10
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x8];
};
struct Object_142F1AA50_9
{
    unsigned char n00;                      // 0x00
};
struct Object_142F1AA50_8
{
    char _unk0x00[0x38];
};
struct Object_142F1AA50_7
{
    char _unk0x00[0x8];
};
struct Object_142F1AA50_6
{
    void* _unk0x00[3];
};
struct Object_142F1AA50_5
{
    void* _unk0x00[3];
};
struct Object_142F1AA50_4
{
    void* _unk0x00[3];
};
struct Object_142F1AA50_3
{
    void* _unk0x00[1];
};
struct Object_142F1AA50_2
{
    void* _unk0x00[4];
};
struct Object_142F1AA50_1
{
    void* _unk0x00[4];
};
struct Object_142F1AA50
{
    char _unk0x00[0x1385DC];
    unsigned char n1385DC;                  // 0x1385DC
};
struct ImGuiWindow
{
    char _unk0x00[0x198];
    void* p198;                             // 0x198
};
struct sub_000000014B023230_Static
{
    sub_000000014B023230_Static();   // 0x0000000140571D30
    ~sub_000000014B023230_Static();   // 0x00000001405723A0
    void* _unk0x00[12];
};

extern unsigned char g_00000001479BCF8D;   // 0x00000001479BCF8D
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void* sub_000000014298C300();   // 0x000000014298C300
void sub_000000014299DCB0(void*, int, int);   // 0x000000014299DCB0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_0000000142F39650(void*, void*);   // 0x0000000142F39650
void sub_0000000142F3CF10(void*, void*, unsigned char);   // 0x0000000142F3CF10
void* sub_0000000142F3EA40(void*, void*, unsigned char);   // 0x0000000142F3EA40
void* sub_0000000142F3F490(void*, void*);   // 0x0000000142F3F490
void* sub_0000000142F40770(void*, void*);   // 0x0000000142F40770
void* sub_0000000142F40C00(void*);   // 0x0000000142F40C00
void* sub_0000000142F40CB0(void*);   // 0x0000000142F40CB0
float sub_0000000142F43D60(void*);   // 0x0000000142F43D60
void sub_0000000142F43E80(void*);   // 0x0000000142F43E80
void sub_0000000142F43EE0(void*);   // 0x0000000142F43EE0
bool sub_0000000142F444F0(void*, void*);   // 0x0000000142F444F0
void* sub_0000000142F455E0(void*);   // 0x0000000142F455E0
void* sub_0000000142F45DD0(void*);   // 0x0000000142F45DD0
void* sub_0000000142F510F0(void*, void*);   // 0x0000000142F510F0
void* sub_0000000142F519B0(void*);   // 0x0000000142F519B0
void* sub_0000000142F55920(void*, void*);   // 0x0000000142F55920
void* sub_0000000142F55D80(void*);   // 0x0000000142F55D80
void sub_0000000142F56DF0(void*, void*);   // 0x0000000142F56DF0
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x0000000142F1AA50
void sub_0000000142F1AA50(Object_142F1AA50* pArg1)
{
    void* pLocal1 = (void*)"Model Polycounts";
    ImGuiWindow* pLocal2 = (ImGuiWindow*)sub_000000014298C300();
    unsigned int nLocal3 = sub_00000001429A1930(pLocal2, (char const*)pLocal1, nullptr);
    void* pLocal4 = pLocal2->p198;
    sub_000000014299DCB0(pLocal4, nLocal3, pArg1->n1385DC);
    if (sub_0000000142959C00((char const*)pLocal1, 0))
    {
        pArg1->n1385DC = 1;
        void* pLocal5 = sub_00000001416F7360(GetInstance());
        Object_142F1AA50_1 tLocal6;
        sub_0000000142F40C00(&tLocal6);
        Object_142F1AA50_2 tLocal7;
        void* pLocal8 = sub_0000000142F3EA40(pLocal5, &tLocal7, g_00000001479BCF8D);
        Object_142F1AA50_3 tLocal9;
        void* pLocal10 = *(void**)sub_0000000142F3F490(&tLocal9, &tLocal6);
        sub_0000000142F39650(pLocal8, pLocal10);
        Object_142F1AA50_4 tLocal11;
        sub_0000000142F40CB0(&tLocal11);
        Object_142F1AA50_1* pLocal12 = &tLocal6;
        Object_142F1AA50_5 tLocal13;
        sub_0000000142F510F0(pLocal12, &tLocal13);
        Object_142F1AA50_6 tLocal14;
        sub_0000000142F55920(pLocal12, &tLocal14);
        for (; sub_0000000142F444F0(&tLocal13, &tLocal14); sub_0000000142F45DD0(&tLocal13))
        {
            Object_142F1AA50_7 tLocal15;
            sub_0000000142F40770(&tLocal15, sub_0000000142F455E0(&tLocal13));
            Object_142F1AA50_8 tLocal16;
            sub_0000000142F56DF0(&tLocal11, &tLocal16);
            sub_0000000142F43D60(&tLocal15);
        }
        Object_142F1AA50_9 tLocal17 = {};
        unsigned char nLocal18 = tLocal17.n00;
        unsigned char nLocal19 = nLocal18;
        void* pLocal20 = sub_0000000142F55D80(&tLocal11);
        void* pLocal21 = sub_0000000142F519B0(&tLocal11);
        sub_0000000142F3CF10(pLocal21, pLocal20, nLocal19);
        int nLocal22 = 0;
        Object_142F1AA50_4* pLocal23 = &tLocal11;
        Object_142F1AA50_10* pLocal24 = (Object_142F1AA50_10*)sub_0000000142F519B0(pLocal23);
        for (Object_142F1AA50_10* pLocal25 = (Object_142F1AA50_10*)sub_0000000142F55D80(pLocal23); pLocal24 != pLocal25; ++pLocal24)
        {
            Object_142F1AA50_10* pLocal26 = pLocal24;
            nLocal22 += pLocal26->n2C;
        }
        static sub_000000014B023230_Static s_t14B023230;
        sub_00000001439BA440(&s_t14B023230, 0);
        sub_000000014294E2D0((void*)"Total: %40d        Density", nLocal22);
        Object_142F1AA50_4* pLocal27 = &tLocal11;
        Object_142F1AA50_11* pLocal28 = (Object_142F1AA50_11*)sub_0000000142F519B0(pLocal27);
        for (Object_142F1AA50_11* pLocal29 = (Object_142F1AA50_11*)sub_0000000142F55D80(pLocal27); pLocal28 != pLocal29; ++pLocal28)
        {
            Object_142F1AA50_11* pLocal30 = pLocal28;
            if (sub_00000001439BA750((Object_1439BA750*)(&s_t14B023230), sub_000000014033DC20(&pLocal30->n00)))
            {
                double dLocal31 = (double)pLocal30->f30;
                int nLocal32 = pLocal30->n2C / pLocal30->n28;
                int nLocal33 = pLocal30->n2C;
                int nLocal34 = pLocal30->n28;
                void* pLocal35 = sub_000000014033DC20(&pLocal30->n00);
                sub_000000014294E2D0((void*)"%-30s %3d = %10d (%5d) (%.3f)", pLocal35, nLocal34, nLocal33, nLocal32, dLocal31);
            }
        }
        sub_0000000142F43EE0(&tLocal11);
        sub_0000000142F43E80(&tLocal6);
        return;
    }
    pArg1->n1385DC = 0;
}
