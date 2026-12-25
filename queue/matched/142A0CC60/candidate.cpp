// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ImVec2;
struct Object_1403D4670;
struct Object_142995050;
struct Object_142995D60;
struct Object_142A0C670;
struct Object_142A0CC60;
struct Object_142A0CC60_1;
struct Object_142A0CC60_2;
struct Object_142A0EC80;
struct Object_142A0CC60_2
{
    void* _unk0x00[2];
};
struct Object_142A0CC60_1
{
    void* _unk0x00[2];
};
struct Object_142A0CC60
{
    char _unk0x00[0x4C];
    float f4C;                              // 0x4C
};
struct Object_142995D60
{
    void* _unk0x00[2];
};
struct Object_142A0C670
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
    char _unk0x104[0x34];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x117];
    unsigned char n250;                     // 0x250
    unsigned char n251;                     // 0x251
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void* sub_00000001414E69B0(void*);   // 0x00000001414E69B0
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
void sub_000000014294E510(void*, ...);   // 0x000000014294E510
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294EC70(void*);   // 0x000000014294EC70
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
void* sub_000000014298EBD0();   // 0x000000014298EBD0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
float sub_0000000142995830();   // 0x0000000142995830
float sub_0000000142995890();   // 0x0000000142995890
void sub_0000000142995A10(float);   // 0x0000000142995A10
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142995F60(int, void*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_00000001429973C0();   // 0x00000001429973C0
bool sub_00000001429977C0(void*, int);   // 0x00000001429977C0
void sub_00000001429979B0();   // 0x00000001429979B0
float sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0
unsigned char sub_0000000142997D60(void*, int);   // 0x0000000142997D60
bool sub_0000000142997E50(void*, int);   // 0x0000000142997E50
void sub_00000001429981A0(int);   // 0x00000001429981A0
float sub_00000001429981E0();   // 0x00000001429981E0
void sub_0000000142999430();   // 0x0000000142999430
void sub_00000001429995C0(int);   // 0x00000001429995C0
bool sub_000000014299D4B0(void*, void*, float);   // 0x000000014299D4B0
bool sub_000000014299D540(void*, void*, void*);   // 0x000000014299D540
void* sub_0000000142A0C400(void*, int);   // 0x0000000142A0C400
void sub_0000000142A0C670(Object_142A0C670*, void*, ...);   // 0x0000000142A0C670
float sub_0000000142A0C900(void*);   // 0x0000000142A0C900
void sub_0000000142A0DA20(Object_142A0C670*, void*);   // 0x0000000142A0DA20
void sub_0000000142A0E480(void*);   // 0x0000000142A0E480
int sub_0000000142A0EC80(Object_142A0EC80*);   // 0x0000000142A0EC80

// 0x0000000142A0CC60
void sub_0000000142A0CC60(Object_142A0C670* pArg1, void* pArg2, unsigned char* pArg3)
{
    void* pLocal1;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 5.2e+02f, 6e+02f), 4);
    if (!sub_0000000142991060(pArg2, pArg3, 0))
    {
        sub_0000000142994530();
        return;
    }
    if (sub_0000000142997D60(nullptr, 1))
    {
        if (sub_000000014295C620((void*)"Close Console", nullptr, 0, 1))
            *pArg3 = 0;
        sub_00000001429979B0();
    }
    sub_000000014294E510((void*)"This example implements a console with basic coloring, completion and history. A more elaborate implementation may want to store entries along with extra data such as timestamp, emitter, etc.");
    sub_000000014294E510((void*)"Enter 'HELP' for help, press TAB to use text completion.");
    if (sub_000000014294EC70((void*)"Add Dummy Text"))
    {
        sub_0000000142A0C670(pArg1, (void*)"%d some text", pArg1->n100);
        sub_0000000142A0C670(pArg1, (void*)"some more text");
        sub_0000000142A0C670(pArg1, (void*)"display very important message here!");
    }
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_000000014294EC70((void*)"Add Dummy Error"))
        sub_0000000142A0C670(pArg1, (void*)"[error] something went wrong");
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_000000014294EC70((void*)"Clear"))
        sub_0000000142A0C900(pArg1);
    sub_0000000142996790(0.0f, -1.0f);
    bool bLocal2 = sub_000000014294EC70((void*)"Copy");
    sub_000000014294DFB0();
    if (sub_00000001429977C0((void*)"Options", 0))
    {
        sub_000000014294F280((void*)"Auto-scroll", (bool*)(&pArg1->n250));
        sub_00000001429979B0();
    }
    void* pLocal3;
    if (sub_000000014294EC40((void*)"Options", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
        sub_0000000142997AB0((void*)"Options", 0);
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal4 = &pArg1->n138;
    sub_000000014299D4B0(pLocal4, (void*)"Filter (\"incl,-excl\") (\"error\")", 1.8e+02f);
    sub_000000014294DFB0();
    Object_142A0CC60* pLocal5 = (Object_142A0CC60*)sub_000000014298EBD0();
    float fLocal6 = pLocal5->f4C + sub_00000001429973C0();
    void* pLocal7;
    sub_00000001429946F0((void*)"ScrollingRegion", sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, -fLocal6), 0, 0x800);
    if (sub_0000000142997E50(nullptr, 1))
    {
        void* pLocal8;
        if (sub_0000000142959ED0((char const*)"Clear", false, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f)))
            sub_0000000142A0C900(pArg1);
        sub_00000001429979B0();
    }
    void* pLocal9;
    sub_0000000142995F60(13, sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 4.0f, 1.0f));
    if (bLocal2)
        sub_00000001429981A0(-1);
    for (int nLocal10 = 0; nLocal10 < pArg1->n100; ++nLocal10)
    {
        void* pLocal11 = &pArg1->n100;
        void* pLocal12 = *(void**)sub_0000000142A0C400(pLocal11, nLocal10);
        void* pLocal13 = &pArg1->n138;
        if (!sub_000000014299D540(pLocal13, pLocal12, nullptr))
            continue;
        Object_142995D60 tLocal14;
        sub_00000001414E69B0(&tLocal14);
        unsigned char nLocal15 = 0;
        if (strstr((const char*)pLocal12, "[error]"))
        {
            Object_142A0CC60_1 tLocal16;
            tLocal14 = *(Object_142995D60*)sub_00000001403D46C0(&tLocal16, 1.0f, 0.4f, 0.4f, 1.0f);
            nLocal15 = 1;
        }
        else if (!strncmp((const char*)pLocal12, "# ", 2))
        {
            Object_142A0CC60_2 tLocal17;
            tLocal14 = *(Object_142995D60*)sub_00000001403D46C0(&tLocal17, 1.0f, 0.8f, 0.6f, 1.0f);
            nLocal15 = 1;
        }
        if (nLocal15)
            sub_0000000142995D60(0, &tLocal14);
        sub_000000014294E2A0(pLocal12, nullptr);
        if (nLocal15)
            sub_0000000142995E00(1);
    }
    if (bLocal2)
        sub_00000001429981E0();
    if (pArg1->n251 || pArg1->n250 && sub_0000000142995830() >= sub_0000000142995890())
        sub_0000000142995A10(1.0f);
    pArg1->n251 = 0;
    sub_0000000142996030(1);
    sub_00000001429947C0();
    sub_000000014294DFB0();
    unsigned char nLocal18 = 0;
    int nLocal19 = 224;
    if (sub_00000001429538D0((void*)"Input", pArg1->ac00, (void*)256, nLocal19, (void*)sub_0000000142A0EC80, pArg1))
    {
        Object_142A0C670* pLocal20 = pArg1;
        sub_0000000142A0E480(pLocal20);
        if (pLocal20->ac00[0])
            sub_0000000142A0DA20(pArg1, pLocal20);
        strcpy((char*)pLocal20, gszEmptyAssertText);
        nLocal18 = 1;
    }
    sub_0000000142999430();
    if (nLocal18)
        sub_00000001429995C0(-1);
    sub_0000000142994530();
}
