// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140539730;
struct Object_140539730_1;
struct Object_1415B02A0_1;
struct Object_1415CD220_2;
struct Object_141622620_1;
struct PanelManager;
struct Object_141620210;
struct Object_141620210_1;
struct Object_141620210_2;
struct Object_141620210_3;
struct Object_141620210_4;
struct Object_141620210_5;
struct Object_141620210_6;
struct Object_141620210_7;
struct Object_141620210_8;
struct Object_141620210_9;
struct Object_141620210
{
    void* _unk0x00[2];
};
struct Object_141620210_1
{
    char _unk0x00[0xB9];
    unsigned char nB9;                  // 0xB9
    unsigned char nBA;                  // 0xBA
    unsigned char nBB;                  // 0xBB
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0x13];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x2];
    unsigned char nDA;                  // 0xDA
};
struct Object_141620210_2
{
    long long _unk0x00[17];
};
struct Object_141620210_3
{
    void* _unk0x00[18];
};
struct Object_141620210_4
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
    unsigned char n240;                 // 0x240
    unsigned char _unk0x241;
    unsigned short _unk0x242;
    int _unk0x244;
    void* _unk0x248[16];
    unsigned char n2C8;                 // 0x2C8
    unsigned char _unk0x2C9;
    unsigned short _unk0x2CA;
    int _unk0x2CC;
    void* _unk0x2D0[16];
    unsigned char n350;                 // 0x350
    unsigned char _unk0x351;
    unsigned short _unk0x352;
    int _unk0x354;
    void* _unk0x358[17];
    unsigned char n3E0;                 // 0x3E0
    unsigned char _unk0x3E1;
    unsigned short _unk0x3E2;
    int _unk0x3E4;
    void* _unk0x3E8[17];
};
struct Object_141620210_5
{
    void* _unk0x00[18];
};
struct Object_141620210_6
{
    void* _unk0x00[36];
};
struct Object_141620210_7
{
    void* _unk0x00[18];
};
struct Object_141620210_8
{
    void* _unk0x00[18];
};
struct Object_141620210_9
{
    long long _unk0x00[36];
};

struct sub_0000000141621FC0_Owner
{
    void* Get(void*);   // 0x0000000141621FC0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000145FB29C8[];   // 0x0000000145FB29C8
extern unsigned char g_000000014AAE1D73;   // 0x000000014AAE1D73
extern unsigned char g_000000014AAE1D76;   // 0x000000014AAE1D76
extern unsigned char g_000000014AAE1D7B;   // 0x000000014AAE1D7B
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
bool sub_0000000140539730(Object_140539730*, Object_140539730_1*);   // 0x0000000140539730
bool sub_0000000140F444C0();   // 0x0000000140F444C0
void sub_0000000140F444F0(unsigned char);   // 0x0000000140F444F0
bool sub_0000000140F44510();   // 0x0000000140F44510
void sub_0000000140F44AC0();   // 0x0000000140F44AC0
bool sub_0000000141003140(unsigned char);   // 0x0000000141003140
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_0000000141590A60();   // 0x0000000141590A60
bool sub_0000000141590B20();   // 0x0000000141590B20
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415CD220(Object_1415CD220_2*, unsigned char);   // 0x00000001415CD220
void sub_0000000141622620(Object_141622620_1*);   // 0x0000000141622620
void AddQueuedChildren(PanelManager*);   // 0x0000000141623310
void DeleteQueuedChildren(PanelManager*);   // 0x00000001416234B0
void sub_00000001416236C0(void*, unsigned char);   // 0x00000001416236C0
bool sub_00000001416244F0();   // 0x00000001416244F0
bool sub_00000001416245E0();   // 0x00000001416245E0
void sub_00000001416D0BD0();   // 0x00000001416D0BD0
void sub_00000001416D0BF0();   // 0x00000001416D0BF0
void sub_00000001416D5EE0();   // 0x00000001416D5EE0
struct PanelManager
{
    static void Update(Object_141620210_1*);
};

// 0x0000000141620210
void PanelManager::Update(Object_141620210_1* pArg1)
{
    Object_141620210 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FB29C8, 1);
    DeleteQueuedChildren((PanelManager*)pArg1);
    AddQueuedChildren((PanelManager*)pArg1);
    unsigned char nLocal2 = 0;
    Object_141620210_4 tLocal4;
    if (pArg1->nB9 != sub_00000001416244F0())
    {
        pArg1->nB9 = (unsigned char)sub_00000001416244F0();
        Object_141620210_3 tLocal3;
        *(Object_141620210_2*)(&tLocal4.n98) = *(Object_141620210_2*)sub_000000014035B680_Arg(&tLocal3, (void*)"SystemMessage", (void*)13);
        Object_141620210_5 tLocal5;
        *(Object_141620210_2*)(&tLocal4.n10) = *(Object_141620210_2*)sub_000000014035B680_Arg(&tLocal5, (void*)"RenderingToHDChanged", (void*)20);
        *(Object_141620210_2*)(&tLocal4.n120) = *(Object_141620210_2*)(&tLocal4.n10);
        *(Object_141620210_2*)(&tLocal4.n1B0) = *(Object_141620210_2*)(&tLocal4.n98);
        Object_141620210_6 tLocal6;
        UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal4.n1B0), (Object_140355A80_4*)(&tLocal4.n120)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        sub_0000000141622620((Object_141622620_1*)pArg1);
        nLocal2 = 1;
        sub_00000001416236C0(pArg1, 1);
        sub_00000001416D5EE0();
    }
    else
    {
        if (pArg1->nBA != sub_00000001416245E0())
        {
            pArg1->nBA = (unsigned char)sub_00000001416245E0();
            sub_0000000141622620((Object_141622620_1*)pArg1);
            nLocal2 = 1;
        }
        else
        {
            if (pArg1->nDA && !sub_0000000141590B20())
            {
                sub_00000001416236C0(pArg1, 0);
            }
        }
    }
    if (pArg1->nBB != sub_0000000141003140(1) && !sub_0000000141590B20())
    {
        pArg1->nBB = (unsigned char)sub_0000000141003140(1);
        sub_00000001416236C0(pArg1, 1);
    }
    void* pLocal7 = ((sub_0000000141621FC0_Owner*)pArg1)->Get(&tLocal4);
    void* pLocal8;
    if (sub_0000000140539730((Object_140539730*)sub_000000014041E630((Object_14041E630_1*)pLocal7, (Object_14041E630*)(&pLocal8)), (Object_140539730_1*)(&pArg1->nBC)))
    {
        sub_0000000141622620((Object_141622620_1*)pArg1);
        nLocal2 = 1;
    }
    if (nLocal2)
    {
        void* pLocal9 = pArg1->pD0;
        sub_00000001415CD220((Object_1415CD220_2*)pLocal9, 1);
        Object_141620210_7 tLocal10;
        *(Object_141620210_2*)(&tLocal4.n2C8) = *(Object_141620210_2*)sub_000000014035B680_Arg(&tLocal10, (void*)"SystemMessage", (void*)13);
        Object_141620210_8 tLocal11;
        *(Object_141620210_2*)(&tLocal4.n240) = *(Object_141620210_2*)sub_000000014035B680_Arg(&tLocal11, (void*)"ResolutionChanged", (void*)17);
        *(Object_141620210_2*)(&tLocal4.n350) = *(Object_141620210_2*)(&tLocal4.n240);
        *(Object_141620210_2*)(&tLocal4.n3E0) = *(Object_141620210_2*)(&tLocal4.n2C8);
        Object_141620210_9 tLocal12;
        UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal12), (Object_140355A80_3*)(&tLocal4.n3E0), (Object_140355A80_4*)(&tLocal4.n350)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal12));
    }
    if (g_000000014AAE1D76)
    {
        sub_00000001416236C0(pArg1, 1);
    }
    if (g_000000014AAE1D73)
    {
        g_000000014AAE1D73 = 0;
        sub_00000001416D0BF0();
        sub_00000001416D0BD0();
    }
    if (sub_0000000140F44510() != g_000000014AAE1D7B)
    {
        sub_0000000140F44AC0();
        sub_0000000140F444F0(g_000000014AAE1D7B);
        sub_0000000140F444C0();
        sub_0000000141590A60();
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    DeleteQueuedChildren((PanelManager*)pArg1);
    AddQueuedChildren((PanelManager*)pArg1);
    sub_000000014033AAB0(&tLocal1);
}
