// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA6620;
struct Object_140FA6620_1;
struct Object_140FA6620_2;
struct Object_140FA6620_3;
struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_140FA6620_3
{
    char _unk0x00[0x8];
};
struct Object_140FA6620_2
{
    void* _unk0x00[2];
};
struct Object_140FA6620_1
{
    char _unk0x00[0x8];
};
struct Object_140FA6620
{
    char _unk0x00[0x8];
};
struct Widget
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    Widget* p178;                           // 0x178
    Widget* p180;                           // 0x180
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    char _unk0x198[0x78];
    void* ap210[1];                         // 0x210
    char _unk0x218[0xDFC];
    int n1014;                              // 0x1014
    char _unk0x1018[0xA0];
    Widget* p10B8;                          // 0x10B8
    Object_140FA6620_1 t10C0;               // 0x10C0
    Object_140FA6620 t10C8;                 // 0x10C8
    Object_140FA6620_3 t10D0;               // 0x10D0
    char _unk0x10D8[0x638];
    int n1710;                              // 0x1710
};

extern char g_000000014A89EF98[];   // 0x000000014A89EF98
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void sub_0000000140FAAF80(void*);   // 0x0000000140FAAF80
void sub_0000000140FABEF0(void*);   // 0x0000000140FABEF0
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_000000014161B270(void*, int);   // 0x000000014161B270

// 0x0000000140FA6620
void sub_0000000140FA6620(Widget* pArg1)
{
    pArg1->p168 = sub_00000001407A4320(pArg1, (void*)"GamesList");
    pArg1->p170 = sub_00000001407A4320(pArg1, (void*)"PlayersList");
    pArg1->p178 = FindDescendant(pArg1, (char const*)"PlayersListContainer");
    pArg1->p180 = FindDescendant(pArg1, (char const*)"GameFilterContainer");
    pArg1->p190 = sub_00000001406B5E40(pArg1, (void*)"DetailsTabs");
    pArg1->p188 = sub_0000000140FAE950(pArg1, (void*)"DesecratedZonesFilter");
    pArg1->ap210[0] = sub_000000014074ADB0(pArg1, (void*)"NormalDifficulty");
    pArg1->ap210[1] = sub_000000014074ADB0(pArg1, (void*)"NightmareDifficulty");
    pArg1->ap210[2] = sub_000000014074ADB0(pArg1, (void*)"HellDifficulty");
    sub_0000000140FAAF80(pArg1);
    pArg1->p10B8 = (Widget*)sub_00000001415B16D0(pArg1, (void*)"PlayerInfoContainer");
    if (pArg1->p10B8)
    {
        Widget* pLocal1 = pArg1->p10B8;
        Widget* pLocal2 = FindTile_140496060(pLocal1, (char const*)"ClassicIcon");
        if (pLocal2)
        {
            void* pLocal3;
            pArg1->t10C8 = *(Object_140FA6620*)sub_0000000140728570(pLocal2, &pLocal3);
        }
        Widget* pLocal4 = pArg1->p10B8;
        Widget* pLocal5 = FindTile_140496060(pLocal4, (char const*)"LadderIcon");
        if (pLocal5)
        {
            void* pLocal6;
            pArg1->t10C0 = *(Object_140FA6620_1*)sub_0000000140728570(pLocal5, &pLocal6);
        }
        Widget* pLocal7 = pArg1->p10B8;
        Widget* pLocal8 = FindTile_140496060(pLocal7, (char const*)"HardcoreIcon");
        if (pLocal8)
        {
            Object_140FA6620_2 tLocal9;
            pArg1->t10D0 = *(Object_140FA6620_3*)sub_0000000140728570(pLocal8, &tLocal9);
        }
    }
    if (!sub_0000000140561820(g_000000014A89EF98))
    {
        int nLocal10 = pArg1->n1014 - 1;
        sub_00000001406A28F0(g_000000014A89EF98, &nLocal10);
    }
    void* pLocal11 = sub_0000000140FAE950(pArg1, (void*)"PingFilter");
    if (pLocal11)
        sub_000000014161B270(pLocal11, *(int*)sub_00000001405628F0(g_000000014A89EF98));
    sub_0000000140FABEF0(pArg1);
    pArg1->n1710 = -1;
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
