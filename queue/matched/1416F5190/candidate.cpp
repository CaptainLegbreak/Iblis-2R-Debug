// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419D9080;
struct Object_1416F5190;
struct Object_1416F5190_1;
struct Object_1416F5190_2;
struct Object_1416F5190_3;
struct Object_1416F5190_4;
struct Object_1416F5190_5;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1416F5190
{
    Object_1416F5190() = default; Object_1416F5190(int);
    int _unk0x00[7];
};
struct Object_1416F5190_1
{
    void* _unk0x00[3];
};
struct Object_1416F5190_2
{
    void* _unk0x00[3];
};
struct Object_1416F5190_3
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};
struct Object_1416F5190_4
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1416F5190_5
{
    char _unk0x00[0x80];
    unsigned int n80;                   // 0x80
};

struct Object_14099A3E0_1
{
    void sub_000000014099F3A0(void*);   // 0x000000014099F3A0
    void* _unk0x00[1];
};
extern char g_0000000145FCEFAD[];   // 0x0000000145FCEFAD
extern char g_0000000145FCEFAE[];   // 0x0000000145FCEFAE
extern char g_0000000145FCEFAF[];   // 0x0000000145FCEFAF
extern void* g_000000014ADC94E0;   // 0x000000014ADC94E0
extern char g_000000014ADC94E8[];   // 0x000000014ADC94E8
extern char g_000000014ADC9508[];   // 0x000000014ADC9508
extern void* g_000000014ADC9520;   // 0x000000014ADC9520
extern void* g_000000014ADC9528;   // 0x000000014ADC9528
extern void* g_000000014ADC9530;   // 0x000000014ADC9530
extern char g_000000014ADC9538[];   // 0x000000014ADC9538
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
void sub_0000000140948070(void*);   // 0x0000000140948070
void* sub_000000014097AFB0(void*, unsigned char, void*, void*, void*, void*);   // 0x000000014097AFB0
void* sub_0000000140982870(void*, void*, unsigned long long);   // 0x0000000140982870
void* sub_000000014098BBE0(void*, void*);   // 0x000000014098BBE0
void* sub_00000001409994E0(void*);   // 0x00000001409994E0
void sub_000000014099D740(void*, void*);   // 0x000000014099D740
void sub_000000014099E940(void*, void*);   // 0x000000014099E940
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
void sub_00000001416F6FC0(void*, void*);   // 0x00000001416F6FC0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
int sub_00000001419D9080(Object_1419D9080*, unsigned int);   // 0x00000001419D9080

// 0x00000001416F5190
void D2COMP_LoadItems(unsigned char nArg1)
{
    BinField aLocal2[] = 
    {
        {"version", 3, 0, 254, nullptr},
        {"type", 15, 0, 302, g_000000014ADC94E8},
        {"code", 9, 0, 128, nullptr},
        {"alternategfx", 9, 0, 144, nullptr},
        {"spawnable", 4, 0, 323, nullptr},
        {"level", 4, 0, 269, nullptr},
        {"component", 4, 0, 292, nullptr},
        {"wclass", 9, 0, 200, nullptr},
        {"2handedwclass", 9, 0, 204, nullptr},
        {"1or2handed", 6, 0, 333, nullptr},
        {"Transform", 4, 0, 337, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1416F5190 tLocal1;
    sub_000000014097AFB0(&tLocal1, nArg1, (void*)"weapons", aLocal2, (void*)"weapons", g_0000000145FCEFAD);
    Object_1416F5190_1 tLocal3;
    sub_000000014097AFB0(&tLocal3, nArg1, (void*)"armor", aLocal2, (void*)"armor", g_0000000145FCEFAE);
    Object_1416F5190_2 tLocal4;
    sub_000000014097AFB0(&tLocal4, nArg1, (void*)"misc", aLocal2, (void*)"misc", g_0000000145FCEFAF);
    ((Object_14099A3E0_1*)g_000000014ADC9508)->sub_000000014099F3A0((char*)((char*)sub_00000001409A1B90(&tLocal1) + (long long)sub_00000001409A1B90(&tLocal3)) + (long long)sub_00000001409A1B90(&tLocal4));
    void* pLocal5 = sub_00000001409994E0(g_000000014ADC9508);
    g_000000014ADC9520 = pLocal5;
    void* pLocal6 = sub_00000001409A1B90(&tLocal1);
    void* pLocal7 = sub_00000001409994E0(&tLocal1);
    pLocal5 = sub_0000000140982870(pLocal5, pLocal7, (unsigned long long)pLocal6);
    g_000000014ADC9528 = pLocal5;
    void* pLocal8 = sub_00000001409A1B90(&tLocal3);
    void* pLocal9 = sub_00000001409994E0(&tLocal3);
    pLocal5 = sub_0000000140982870(pLocal5, pLocal9, (unsigned long long)pLocal8);
    g_000000014ADC9530 = pLocal5;
    void* pLocal10 = sub_00000001409A1B90(&tLocal4);
    void* pLocal11 = sub_00000001409994E0(&tLocal4);
    sub_0000000140982870(pLocal5, pLocal11, (unsigned long long)pLocal10);
    sub_0000000140948070(&tLocal4);
    sub_0000000140948070(&tLocal3);
    sub_0000000140948070(&tLocal1);
    sub_000000014099D740(g_000000014ADC9538, sub_00000001409A1B90(g_000000014ADC9508));
    unsigned long long nLocal12 = 0;
    for (; (void*)nLocal12 < sub_00000001409A1B90(g_000000014ADC9508); ++nLocal12)
    {
        Object_1416F5190_3* pLocal13 = (Object_1416F5190_3*)sub_000000014098BBE0(g_000000014ADC9508, (void*)nLocal12);
        if (!pLocal13->nFE)
        {
            unsigned short nLocal14 = *(unsigned short*)((char*)&nLocal12 + 0);
            sub_00000001416F6FC0(g_000000014ADC9538, &nLocal14);
        }
    }
    sub_000000014099E940(g_000000014ADC9538, sub_00000001409A1B90(g_000000014ADC9508));
    g_000000014ADC94E0 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2Comp.cpp", 476);
    void* pLocal15 = g_000000014ADC9508;
    Object_1416F5190_4* pLocal16 = (Object_1416F5190_4*)sub_0000000140735FB0(pLocal15);
    void* pLocal17 = sub_000000014068AD90(pLocal15);
    for (; pLocal16 != pLocal17; pLocal16 = (Object_1416F5190_4*)(&pLocal16->n1C0))
    {
        Object_1416F5190_5* pLocal18 = (Object_1416F5190_5*)pLocal16;
        sub_00000001419D9080((Object_1419D9080*)g_000000014ADC94E0, pLocal18->n80);
    }
}
