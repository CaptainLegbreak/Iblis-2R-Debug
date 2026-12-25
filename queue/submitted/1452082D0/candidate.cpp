// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452082D0;
struct Object_1452082D0_1;
struct Object_1452082D0_2;
struct Object_1452082D0_3;
struct Object_1452082D0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_1452082D0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1452082D0_2
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
};
struct Object_1452082D0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_00000001493A7128[];   // 0x00000001493A7128
extern char g_00000001493A7140[];   // 0x00000001493A7140
extern char g_00000001493A7158[];   // 0x00000001493A7158
extern char g_00000001493A7170[];   // 0x00000001493A7170
extern char g_00000001493A7188[];   // 0x00000001493A7188
extern char g_00000001493A7198[];   // 0x00000001493A7198
extern char g_00000001493A71B0[];   // 0x00000001493A71B0
extern char g_00000001493A71D8[];   // 0x00000001493A71D8
extern char g_00000001493A71F8[];   // 0x00000001493A71F8
extern char g_00000001493A7220[];   // 0x00000001493A7220
extern char g_00000001493A7240[];   // 0x00000001493A7240
extern char g_00000001493A7260[];   // 0x00000001493A7260
extern char g_00000001493A7278[];   // 0x00000001493A7278
extern char g_00000001493A7298[];   // 0x00000001493A7298
extern char g_00000001493A72C0[];   // 0x00000001493A72C0
extern char g_00000001493A72D8[];   // 0x00000001493A72D8
extern char g_00000001493A7300[];   // 0x00000001493A7300
extern char g_00000001493A7318[];   // 0x00000001493A7318
extern char g_00000001493A7338[];   // 0x00000001493A7338
extern char g_00000001493A7358[];   // 0x00000001493A7358
extern char g_00000001493A7370[];   // 0x00000001493A7370
extern char g_00000001493A74C0[];   // 0x00000001493A74C0
extern char g_00000001493A74D8[];   // 0x00000001493A74D8
extern char g_00000001493A74F0[];   // 0x00000001493A74F0
extern char g_00000001493A7508[];   // 0x00000001493A7508
extern char g_00000001493A7520[];   // 0x00000001493A7520
extern char g_00000001493A7530[];   // 0x00000001493A7530
extern char g_00000001493A7548[];   // 0x00000001493A7548
extern char g_00000001493A7560[];   // 0x00000001493A7560
extern char g_00000001493A7580[];   // 0x00000001493A7580
extern char g_00000001493A75A8[];   // 0x00000001493A75A8
extern char g_00000001493A75C0[];   // 0x00000001493A75C0
extern char g_00000001493A75D8[];   // 0x00000001493A75D8
extern char g_00000001493A75E8[];   // 0x00000001493A75E8
extern char g_00000001493A7608[];   // 0x00000001493A7608
extern char g_00000001493A7630[];   // 0x00000001493A7630
extern char g_00000001493A7640[];   // 0x00000001493A7640
extern char g_00000001493A7668[];   // 0x00000001493A7668
extern char g_00000001493A7678[];   // 0x00000001493A7678
extern char g_00000001493A7690[];   // 0x00000001493A7690
extern char g_00000001493A76B0[];   // 0x00000001493A76B0
extern char g_00000001493A76D8[];   // 0x00000001493A76D8
extern char g_00000001493A76E8[];   // 0x00000001493A76E8
extern char g_00000001493A76F8[];   // 0x00000001493A76F8
extern char g_00000001493A7708[];   // 0x00000001493A7708
extern char g_00000001493A7730[];   // 0x00000001493A7730
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_00000001450086C0(void*);   // 0x00000001450086C0
void sub_00000001450116F0(void*);   // 0x00000001450116F0
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145206D50(void*, void*);   // 0x0000000145206D50

// 0x00000001452082D0
void* sub_00000001452082D0(void* pArg1)
{
    void* pLocal1;
    sub_00000001450086C0(&pLocal1);
    void* aLocal3[] = { (void*)"Tes#1234", (void*)"Testadius#1234", (void*)"Testadius1#1234", (void*)"A01234567879#1234", g_00000001493A7128, g_00000001493A7140, g_00000001493A7158, g_00000001493A7170, g_00000001493A7188, g_00000001493A7198, g_00000001493A71B0, g_00000001493A71D8, g_00000001493A71F8, g_00000001493A7220, g_00000001493A7240, g_00000001493A7260, g_00000001493A7278, g_00000001493A7298, g_00000001493A72C0, g_00000001493A72D8, g_00000001493A7300, g_00000001493A7318, g_00000001493A7338, g_00000001493A7358, g_00000001493A7370 };
    Object_1452082D0* pLocal2 = (Object_1452082D0*)aLocal3;
    Object_1452082D0_1* pLocal4 = (Object_1452082D0_1*)pLocal2;
    void* pLocal5 = &pLocal2->nC8;
    for (; pLocal4 != pLocal5; pLocal4 = (Object_1452082D0_1*)(&pLocal4->n08))
    {
        void* pLocal6 = pLocal4->p00;
        if (sub_0000000145206D50(&pLocal1, pLocal6))
        {
        }
        else
        {
            sub_0000000145039870((void*)"ASSERT(impl.IsValidBattleTag(tag))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\battle_tag_impl.cpp", 133);
            sub_0000000144FEBC80();
        }
    }
    void* aLocal8[] = { (void*)"012345678#1234", (void*)"1abcd#1234", (void*)"Tes#0123", (void*)"Tes#123", (void*)"Tes!123", (void*)"Testadius#123", (void*)"Testadius1#123", (void*)"A01234567879#123", g_00000001493A74C0, g_00000001493A74D8, g_00000001493A74F0, g_00000001493A7508, g_00000001493A7520, g_00000001493A7530, g_00000001493A7548, g_00000001493A7560, g_00000001493A7580, g_00000001493A75A8, g_00000001493A75C0, g_00000001493A75D8, g_00000001493A75E8, g_00000001493A7608, g_00000001493A7630, g_00000001493A7640, g_00000001493A7668, g_00000001493A7678, g_00000001493A7690, g_00000001493A76B0, (void*)"ab#1234", g_00000001493A76D8, g_00000001493A76E8, g_00000001493A76F8, g_00000001493A7708, g_00000001493A7730 };
    Object_1452082D0_2* pLocal7 = (Object_1452082D0_2*)aLocal8;
    Object_1452082D0_3* pLocal9 = (Object_1452082D0_3*)pLocal7;
    void* pLocal10 = &pLocal7->n110;
    for (; pLocal9 != pLocal10; pLocal9 = (Object_1452082D0_3*)(&pLocal9->n08))
    {
        void* pLocal11 = pLocal9->p00;
        if (!sub_0000000145206D50(&pLocal1, pLocal11))
        {
        }
        else
        {
            sub_0000000145039870((void*)"ASSERT(!impl.IsValidBattleTag(tag))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\battle_tag_impl.cpp", 174);
            sub_0000000144FEBC80();
        }
    }
    sub_00000001450116F0(&pLocal1);
    return pArg1;
}
