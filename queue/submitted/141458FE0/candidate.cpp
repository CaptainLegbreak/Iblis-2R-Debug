// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct ImVec2;
struct Object_1403D4670;
struct Object_14145A1D0_1;
struct Object_14145C260;
struct Object_14145C260_1;
struct Object_14145C330;
struct Object_14145C330_1;
struct Object_14145CC80;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995050;
struct ROOM;
struct UNIT;
struct Object_141458FE0;
struct Object_141458FE0_1;
struct Object_141458FE0_2;
struct Object_141458FE0_3;
struct Object_141458FE0_4;
struct Object_141458FE0_5;
struct Object_141458FE0_6;
struct Object_141458FE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xED97];
    unsigned char nEDA0;                // 0xEDA0
    char _unk0xEDA1[0x11F];
    unsigned char nEEC0;                // 0xEEC0
    char _unk0xEEC1[0x3];
    unsigned char nEEC4;                // 0xEEC4
    char _unk0xEEC5[0x3];
    unsigned int nEEC8;                 // 0xEEC8
    unsigned char nEECC;                // 0xEECC
    char _unk0xEECD[0x3];
    int nEED0;                          // 0xEED0
    int nEED4;                          // 0xEED4
    char _unk0xEED8[0x4];
    int nEEDC;                          // 0xEEDC
    unsigned char nEEE0;                // 0xEEE0
    char _unk0xEEE1[0x11F];
    int nF000;                          // 0xF000
    unsigned char nF004;                // 0xF004
};
struct Object_141458FE0_1
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_141458FE0_2
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_141458FE0_3
{
    float f00;                          // 0x00
};
struct Object_141458FE0_4
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};
struct Object_141458FE0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x5];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x86];
    unsigned char n98;                  // 0x98
};
struct Object_141458FE0_6
{
    void* _unk0x00[3];
};

extern char g_0000000149A05CB0[];   // 0x0000000149A05CB0
extern char g_0000000149A05CD0[];   // 0x0000000149A05CD0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
unsigned char sub_000000014056C1E0(int, int, int, unsigned char);   // 0x000000014056C1E0
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_0000000141459850(void*);   // 0x0000000141459850
void sub_000000014145A1D0(Object_14145A1D0_1*);   // 0x000000014145A1D0
int sub_000000014145A250(int);   // 0x000000014145A250
void sub_000000014145BE90(void*, void*, void*);   // 0x000000014145BE90
void* sub_000000014145C260(Object_14145C260*, Object_14145C260_1*);   // 0x000000014145C260
bool sub_000000014145C330(Object_14145C330*, Object_14145C330_1*);   // 0x000000014145C330
bool sub_000000014145C3C0(void*, void*);   // 0x000000014145C3C0
void sub_000000014145C880(void*, void*);   // 0x000000014145C880
bool sub_000000014145CC80(Object_14145CC80*);   // 0x000000014145CC80
void* sub_000000014145D0E0(void*);   // 0x000000014145D0E0
void* sub_000000014145D1B0(void*);   // 0x000000014145D1B0
int sub_000000014145D400(void*);   // 0x000000014145D400
bool sub_000000014158FA10();   // 0x000000014158FA10
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_000000014294FEC0(char const*, int*, int);   // 0x000000014294FEC0
unsigned char sub_0000000142951080(void*, void*, void*, int, int);   // 0x0000000142951080
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_000000014295D0A0(int, float);   // 0x000000014295D0A0
void* sub_000000014298EB80();   // 0x000000014298EB80
void* sub_000000014298EBD0();   // 0x000000014298EBD0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_0000000142999650(int);   // 0x0000000142999650
void sub_00000001429A54E0(int, unsigned char);   // 0x00000001429A54E0
void sub_00000001429A5570();   // 0x00000001429A5570
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440

// 0x0000000141458FE0
void sub_0000000141458FE0(Object_141458FE0* pArg1)
{
    if (!pArg1->n00)
    {
        return;
    }
    if (!sub_000000014158FA10())
    {
        pArg1->n00 = 0;
        return;
    }
    float fLocal1 = 400.0f;
    float fLocal2 = 250.0f;
    void* pLocal3;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 400.0f, 250.0f), 4);
    void* pLocal5;
    void* pLocal4 = sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f);
    void* pLocal7;
    void* pLocal6 = sub_00000001403D4670((Object_1403D4670*)(&pLocal7), ((Object_141458FE0_1*)sub_000000014298EB80())->f08 - 400.0f, 750.0f);
    sub_0000000142994F80((Object_142994F80*)pLocal6, 4, (Object_142994F80_1*)pLocal4);
    sub_0000000142991060((void*)"Unit Browser", &pArg1->n00, 0xC0000);
    unsigned char nLocal8 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_141458FE0_2*)GetGlobalInitParams())->n9CF;
    pArg1->nF000 = 0;
    pArg1->nF004 = 5;
    void* pLocal9 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal9)
    {
        void* pLocal10 = UnitGetRoom((UNIT*)pLocal9);
        if (pLocal10)
        {
            pArg1->nF000 = RoomGetLevelID(pLocal10);
        }
        pArg1->nF004 = sub_00000001409A5C40(nLocal8, pArg1->nF000);
    }
    sub_0000000141459850(pArg1);
    sub_000000014294FEC0("Server", (int*)(&pArg1->nEEC0), 0);
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294FEC0("Client", (int*)(&pArg1->nEEC0), 1);
    void* pLocal11 = &pArg1->nEDA0;
    sub_00000001439BA440(pLocal11, 1);
    sub_000000014294DFB0();
    bool nLocal12 = !sub_000000014145CC80((Object_14145CC80*)(&pArg1->nEED0));
    if (nLocal12)
    {
        sub_00000001429A54E0(4, 1);
        sub_0000000142995E90(0, ((Object_141458FE0_3*)sub_000000014298EBD0())->f00 * 0.5f);
    }
    void* pLocal13;
    if (sub_000000014294EC40((void*)"Inspect", sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
    {
        sub_000000014056C1E0(pArg1->nEED0, pArg1->nEED4, pArg1->nEEDC, pArg1->nEEE0);
    }
    if (nLocal12)
    {
        sub_00000001429A5570();
        sub_0000000142996030(1);
    }
    sub_0000000142996380(100.0f);
    sub_0000000142951080((void*)"Unit Type", &pArg1->nEEC4, g_0000000149A05CB0, 4, -1);
    sub_0000000142996790(0.0f, -1.0f);
    sub_0000000142951080((void*)"Act", &pArg1->nEEC8, g_0000000149A05CD0, 7, -1);
    sub_0000000142996440();
    bool nLocal14 = pArg1->nEEC8 == 6 || *(unsigned char*)((char*)pArg1 + 61128) == pArg1->nF004;
    if (!nLocal14)
    {
        sub_00000001429A54E0(4, 1);
        sub_0000000142995E90(0, ((Object_141458FE0_3*)sub_000000014298EBD0())->f00 * 0.5f);
    }
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294F280((void*)"Current Level", (bool*)(&pArg1->nEECC));
    if (!nLocal14)
    {
        sub_00000001429A5570();
        sub_0000000142996030(1);
    }
    sub_000000014145A1D0((Object_14145A1D0_1*)pArg1);
    sub_000000014294E2D0((void*)"%d units", sub_000000014145D400(&pArg1->n08));
    void* pLocal15;
    sub_00000001429946F0((void*)"UnitBrowserListView:", sub_00000001403D4670((Object_1403D4670*)(&pLocal15), 0.0f, 0.0f), 1, 0);
    sub_000000014295CBA0(4, 0, 1);
    sub_000000014295D0A0(0, 78.0f);
    sub_000000014295D0A0(1, 200.0f);
    sub_000000014294E2D0((void*)"Type");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Level");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Class");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Name");
    sub_000000014295CC70();
    void* pLocal16 = 0;
    void* pLocal17 = &pArg1->n08;
    Object_141458FE0_4* pLocal18 = (Object_141458FE0_4*)sub_000000014145D0E0(pLocal17);
    void* pLocal19 = sub_000000014145D1B0(pLocal17);
    for (; pLocal18 != pLocal19; pLocal18 = (Object_141458FE0_4*)(&pLocal18->n130))
    {
        Object_141458FE0_5* pLocal20 = (Object_141458FE0_5*)pLocal18;
        sub_0000000142997560(pLocal20->n00);
        int nLocal21 = sub_000000014145A250(pLocal20->n04);
        void* pLocal23;
        void* pLocal22 = sub_00000001403D4670((Object_1403D4670*)(&pLocal23), 0.0f, 0.0f);
        void* pLocal24 = &pArg1->nEED0;
        unsigned char nLocal25 = (unsigned char)sub_000000014145C330((Object_14145C330*)pLocal24, (Object_14145C330_1*)pLocal20);
        void* pLocal26 = (void*)((long long*)g_0000000149A05CB0)[nLocal21];
        if (sub_0000000142959ED0((char const*)pLocal26, *(bool*)&nLocal25, 2, *(ImVec2 const*)pLocal22))
        {
            sub_000000014145C260((Object_14145C260*)(&pArg1->nEED0), (Object_14145C260_1*)pLocal20);
        }
        if (sub_0000000142999650(0))
        {
            pLocal16 = pLocal20;
        }
        sub_000000014295CC70();
        if (pLocal20->n08)
        {
            sub_000000014294E2D0((void*)"%s", sub_0000000140403860(nLocal8, pLocal20->n08));
        }
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s", &pLocal20->n11);
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s", c_str(&pLocal20->n98));
        sub_000000014295CC70();
        sub_00000001429975D0();
    }
    sub_000000014295CBA0(1, 0, 1);
    sub_00000001429947C0();
    sub_0000000142994530();
    void* pLocal27 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    void* pLocal28 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (pLocal27 && pLocal28)
    {
        Object_141458FE0_6 tLocal29;
        sub_000000014145BE90(&tLocal29, &pLocal27, &pLocal28);
        void* pLocal30 = &tLocal29;
        sub_000000014145C880(pLocal30, &pArg1->nEED0);
        if (pLocal16)
        {
            void* pLocal31 = &pArg1->nEED0;
            if (sub_000000014145C3C0(pLocal31, pLocal16))
            {
                sub_000000014145C880(pLocal30, pLocal16);
            }
        }
    }
}
