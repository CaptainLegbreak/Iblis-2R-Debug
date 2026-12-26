// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct ImVec2;
struct Object_1403D4670;
struct Object_142995050;
struct Object_1429F65E0;
struct Object_1429F65E0_1;
struct Object_1429F65E0
{
    unsigned char n00;                  // 0x00
};
struct Object_1429F65E0_1
{
    long long _unk0x00[16];
};

extern int g_000000014AFBEF98;   // 0x000000014AFBEF98
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014294E510(void*, ...);   // 0x000000014294E510
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_000000014295B1F0();   // 0x000000014295B1F0
void sub_000000014295B400();   // 0x000000014295B400
bool sub_000000014295B8D0(void*, unsigned char);   // 0x000000014295B8D0
float sub_000000014295C580();   // 0x000000014295C580
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
bool sub_000000014295D450(void*, int);   // 0x000000014295D450
void sub_000000014295D570();   // 0x000000014295D570
unsigned char sub_000000014295D730(void*, void*, int);   // 0x000000014295D730
void sub_000000014295D840();   // 0x000000014295D840
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
void sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
float sub_00000001429973C0();   // 0x00000001429973C0

// 0x00000001429F65E0
void sub_00000001429F65E0(Object_1429F65E0* pArg1)
{
    void* pLocal1;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 500.0f, 440.0f), 4);
    if (sub_0000000142991060((void*)"Example: Simple layout", pArg1, 0x400))
    {
        if (sub_000000014295B1F0())
        {
            if (sub_000000014295B8D0((void*)"File", 1))
            {
                if (sub_000000014295C620((void*)"Close", 0, 0, 1))
                {
                    pArg1->n00 = 0;
                }
                sub_000000014295C580();
            }
            sub_000000014295B400();
        }
        void* pLocal2;
        sub_00000001429946F0((void*)"left pane", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 150.0f, 0.0f), 1, 0);
        int nLocal3 = 0;
        for (; nLocal3 < 100; ++nLocal3)
        {
            Object_1429F65E0_1 tLocal4;
            sub_0000000140367BA0(&tLocal4, (void*)"MyObject %d", nLocal3);
            void* pLocal5;
            if (sub_0000000142959ED0((char const*)(&tLocal4), g_000000014AFBEF98 == nLocal3 ? true : false, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
            {
                g_000000014AFBEF98 = nLocal3;
            }
        }
        sub_00000001429947C0();
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142996A50();
        void* pLocal6;
        sub_00000001429946F0((void*)"item view", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, -sub_00000001429973C0()), 0, 0);
        sub_000000014294E2D0((void*)"MyObject: %d", g_000000014AFBEF98);
        sub_000000014294DFB0();
        if (sub_000000014295D450((void*)"##Tabs", 0))
        {
            if (sub_000000014295D730((void*)"Description", 0, 0))
            {
                sub_000000014294E510((void*)"Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod tempor incididunt ut labore et dolore magna aliqua. ");
                sub_000000014295D840();
            }
            if (sub_000000014295D730((void*)"Details", 0, 0))
            {
                sub_000000014294E2D0((void*)"ID: 0123456789");
                sub_000000014295D840();
            }
            sub_000000014295D570();
        }
        sub_00000001429947C0();
        void* pLocal7;
        if (sub_000000014294EC40((void*)"Revert", sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f))) {}
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal8;
        if (sub_000000014294EC40((void*)"Save", sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f))) {}
        sub_0000000142996C10();
    }
    sub_0000000142994530();
}
