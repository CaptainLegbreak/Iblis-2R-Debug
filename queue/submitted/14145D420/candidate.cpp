// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_1403D4670;
struct Object_1403FBAB0;
struct Object_140618580;
struct Object_140618580_1;
struct Object_14145E730_1;
struct Object_1414603B0;
struct UNIT;
struct Object_14145D420;
struct Object_14145D420_1;
struct Object_14145D420_2;
struct Object_14145D420_3;
struct Object_14145D420_4;
struct Object_14145D420_5;
struct Object_14145D420_6;
struct Object_14145D420_7;
struct Object_14145D420_8;
struct Object_14145D420_9;
struct Object_14145D420_10;
struct Object_14145D420_11;
struct Object_14145D420_12;
struct Object_14145D420_13;
struct Object_14145D420_14;
struct Object_14145D420_15;
struct Object_14145D420_16;
struct Object_14145D420_17;
struct Object_1403FBAB0
{
    Object_1403FBAB0(void*);   // 0x00000001403FBAB0
    Object_1403FBAB0(const Object_1403FBAB0&);
    void* _unk0x00[35];
};
struct Object_14145D420
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x7F];
    E8 n8C;                             // 0x8C
    char _unk0x8D[0x3];
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    float fA4;                          // 0xA4
    float fA8;                          // 0xA8
    char _unk0xAC[0x4];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x697];
    int n788;                           // 0x788
    char _unk0x78C[0x4];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x3];
    int n794;                           // 0x794
    int n798;                           // 0x798
    char _unk0x79C[0x4];
    unsigned char n7A0;                 // 0x7A0
    unsigned char n7A1;                 // 0x7A1
};
struct Object_14145D420_1
{
};
struct Object_14145D420_2
{
    long long _unk0x00[36];
};
struct Object_14145D420_3
{
    int n00;                            // 0x00
};
struct Object_14145D420_4
{
    long long _unk0x00[36];
};
struct Object_14145D420_5
{
    long long _unk0x00[36];
};
struct Object_14145D420_6
{
    void* _unk0x00[5];
};
struct Object_14145D420_7
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14145D420_8
{
    long long _unk0x00[12];
};
struct Object_14145D420_9
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_14145D420_10
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_14145D420_11
{
    long long _unk0x00[5];
};
struct Object_14145D420_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x5F];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
};
struct Object_14145D420_13
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14145D420_14
{
    long long _unk0x00[6];
};
struct Object_14145D420_15
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14145D420_16
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_14145D420_17
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
extern char g_0000000145ECF723[];   // 0x0000000145ECF723
extern char g_0000000145ECF726[];   // 0x0000000145ECF726
extern char g_0000000145ECF727[];   // 0x0000000145ECF727
extern char g_0000000145ECF739[];   // 0x0000000145ECF739
extern char g_000000014AAD6028[];   // 0x000000014AAD6028
extern char g_000000014AAD6038[];   // 0x000000014AAD6038
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036A8A0(Object_1403FBAB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
void* Object_140383FB0(void*, void*, void*);   // 0x0000000140383FB0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140562D90(int, unsigned char);   // 0x0000000140562D90
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void* sub_0000000140CBEB00(void*);   // 0x0000000140CBEB00
void* sub_0000000140CBEDD0(void*);   // 0x0000000140CBEDD0
void* sub_0000000140CBFC20(void*);   // 0x0000000140CBFC20
void* sub_0000000140CBFC40(void*);   // 0x0000000140CBFC40
void* sub_0000000140CBFC60(void*);   // 0x0000000140CBFC60
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_000000014145E660(void*, void*, unsigned char, int);   // 0x000000014145E660
void sub_000000014145E730(void*, unsigned char, Object_14145E730_1*);   // 0x000000014145E730
void sub_000000014145EF50(void*, void*);   // 0x000000014145EF50
void sub_000000014145EFA0(void*, void*);   // 0x000000014145EFA0
void sub_000000014145EFD0(void*, void*);   // 0x000000014145EFD0
void sub_000000014145F000(void*, void*, void*, void*, void*, void*);   // 0x000000014145F000
void sub_000000014145F0C0(void*);   // 0x000000014145F0C0
void sub_00000001414603B0(Object_1414603B0*, unsigned char, int);   // 0x00000001414603B0
void* sub_0000000141460900(void*);   // 0x0000000141460900
void* sub_0000000141460920(void*);   // 0x0000000141460920
void* sub_0000000141460940(void*);   // 0x0000000141460940
void* sub_0000000141460960(void*);   // 0x0000000141460960
void* sub_0000000141460980(void*);   // 0x0000000141460980
void* sub_00000001414609B0(void*);   // 0x00000001414609B0
void sub_000000014294DFB0();   // 0x000000014294DFB0
void sub_000000014294E030();   // 0x000000014294E030
float Text(void*, ...);   // 0x000000014294E2D0
void LabelText(void*, void*, ...);   // 0x000000014294E5E0
bool Button(void*, void*);   // 0x000000014294EC40
unsigned char sub_00000001429596E0(void*, int);   // 0x00000001429596E0
bool sub_0000000142959740(void*, int, void*, ...);   // 0x0000000142959740
void sub_0000000142959A60();   // 0x0000000142959A60
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
namespace ImGui { 
bool Begin(char const*, bool*, int);   // 0x0000000142991060
}
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x000000014145D420
void sub_000000014145D420(Object_14145D420* pArg1)
{
    if (!pArg1->n7A1)
    {
        return;
    }
    Object_14145D420_1 tLocal2 = {};
    unsigned short nLocal1;
    sub_000000014145EF50(&nLocal1, &tLocal2);
    if (ImGui::Begin("Desecrated Zones", (bool*)(&pArg1->n7A1), 0))
    {
        void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
        if (!pLocal3)
        {
            Text((void*)"No valid player.");
            sub_000000014145F0C0(&nLocal1);
            return;
        }
        void* pLocal4 = sub_0000000140562D90(pArg1->n7A0 ? pArg1->n00 : 0, pArg1->n790);
        if (!pLocal4)
        {
            Text((void*)"Fetching desecrated zones data.");
        }
        int nLocal5 = 0;
        unsigned int nLocal6 = sub_0000000140B15E90(pLocal4, (void*)"Desecrate#HeraldTokens", -1);
        unsigned int nLocal7 = sub_0000000140B15E90(pLocal4, (void*)"Desecrate#MaxHeraldTokens", -1);
        unsigned int nLocal8 = nLocal6;
        sub_0000000142997410((void*)"Herald Tokens");
        Text((void*)"Herald Tokens: %u/%u", nLocal6, nLocal7);
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal9;
        if (Button((void*)"+", sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f)) && nLocal6 < nLocal7)
        {
            ++nLocal8;
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal10;
        if (Button((void*)"-", sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f)) && nLocal6 > 0)
        {
            --nLocal8;
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal11;
        if (Button((void*)"Max", sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f)))
        {
            nLocal8 = nLocal7;
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal12;
        if (Button((void*)"Reset", sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f)))
        {
            nLocal8 = 0;
        }
        if (nLocal8 != nLocal6)
        {
            unsigned char nLocal14;
            Object_14145D420_2 tLocal13;
            Object_140383FB0(&tLocal13, g_0000000145ECF723, Allocator_143E5C680(&nLocal14));
            Format(&tLocal13, (void*)"heraldsettokens %u", nLocal8);
            sub_000000014036A8A0(Object_1403FBAB0(&tLocal13));
            ((Inner_141321170*)(&tLocal13))->Inner_141321170::~Inner_141321170();
        }
        sub_00000001429975D0();
        int nLocal15 = sub_0000000140B15E90(pLocal4, (void*)"Desecrate#MaxHeraldTiers", -1);
        int nLocal16 = sub_0000000140B15E90(pLocal4, (void*)"Desecrate#HeraldTier", -1);
        int nLocal17 = ((Object_14145D420_3*)sub_0000000140618580((Object_140618580*)(&nLocal16), (Object_140618580_1*)(&nLocal15)))->n00;
        int nLocal18 = nLocal17;
        sub_0000000142997410((void*)"Herald Tier");
        Text((void*)"Herald Tier: %d/%d", nLocal17, nLocal15);
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal19;
        if (Button((void*)"+", sub_00000001403D4670((Object_1403D4670*)(&pLocal19), 0.0f, 0.0f)) && nLocal17 < nLocal15)
        {
            ++nLocal18;
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal20;
        if (Button((void*)"-", sub_00000001403D4670((Object_1403D4670*)(&pLocal20), 0.0f, 0.0f)) && nLocal17 > 1)
        {
            --nLocal18;
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal21;
        if (Button((void*)"Max", sub_00000001403D4670((Object_1403D4670*)(&pLocal21), 0.0f, 0.0f)))
        {
            nLocal18 = nLocal15;
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal22;
        if (Button((void*)"Reset", sub_00000001403D4670((Object_1403D4670*)(&pLocal22), 0.0f, 0.0f)))
        {
            nLocal18 = 1;
        }
        if (nLocal18 != nLocal17)
        {
            Object_14145D420_4 tLocal23;
            unsigned char nLocal24;
            Object_140383FB0(&tLocal23, g_0000000145ECF726, Allocator_143E5C680(&nLocal24));
            Format(&tLocal23, (void*)"setheraldtier %d", nLocal18);
            sub_000000014036A8A0(Object_1403FBAB0(&tLocal23));
            ((Inner_141321170*)(&tLocal23))->Inner_141321170::~Inner_141321170();
        }
        sub_00000001429975D0();
        void* pLocal25;
        if (Button((void*)"Spawn Herald", sub_00000001403D4670((Object_1403D4670*)(&pLocal25), 0.0f, 0.0f)))
        {
            Object_14145D420_5 tLocal26;
            unsigned char nLocal27;
            Object_140383FB0(&tLocal26, g_0000000145ECF727, Allocator_143E5C680(&nLocal27));
            Format(&tLocal26, (void*)"heraldspawn %d", 0);
            sub_000000014036A8A0(Object_1403FBAB0(&tLocal26));
            ((Inner_141321170*)(&tLocal26))->Inner_141321170::~Inner_141321170();
        }
        sub_000000014294DFB0();
        sub_000000014295CBA0(2, 0, 1);
        void* pLocal28;
        sub_000000014145EFD0(&pLocal28, &pLocal4);
        void* pLocal29;
        sub_000000014145EFA0(&pLocal29, &pLocal4);
        Object_14145D420_6 tLocal30;
        sub_000000014145F000(&tLocal30, &pLocal28, pArg1, &nLocal5, &pLocal29, &pLocal4);
        int nLocal31 = 0;
        int nLocal32 = sub_0000000140B15E90(pLocal4, (void*)"Desecrate#ActiveLevelsCount", -1);
        if (sub_00000001429596E0((void*)"Active", 32))
        {
            int nLocal33 = 0;
            for (; nLocal33 < nLocal32; ++nLocal33)
            {
                unsigned char nLocal34 = 0;
                sub_00000001414603B0((Object_1414603B0*)(&tLocal30), 0, nLocal31);
                ++nLocal31;
            }
            sub_0000000142959A60();
        }
        else
        {
            nLocal31 += nLocal32;
        }
        int nLocal35 = sub_0000000140B15E90(pLocal4, (void*)"Desecrate#QueuedLevelsCount", -1);
        if (sub_00000001429596E0((void*)"Queued", 32))
        {
            int nLocal36 = 0;
            for (; nLocal36 < nLocal35; ++nLocal36)
            {
                unsigned char nLocal37 = 1;
                sub_00000001414603B0((Object_1414603B0*)(&tLocal30), 1, nLocal31);
                ++nLocal31;
            }
            sub_0000000142959A60();
        }
        else
        {
            nLocal31 += nLocal35;
        }
        sub_000000014295CC70();
        Text((void*)"Details:");
        if (pArg1->n7A0)
        {
            LabelText((void*)"Queued", (void*)"%s", pArg1->n790 ? (void*)"Queued" : (void*)"Active");
            sub_000000014294E030();
            unsigned char nLocal38 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14145D420_7*)GetGlobalInitParams())->n9CF;
            LabelText((void*)"Level", (void*)"%s", sub_0000000140403860(nLocal38, pArg1->n00));
            LabelText((void*)"Zone ID", (void*)"%s (%d)", &pArg1->n0C, pArg1->n08);
            void* pLocal39 = pArg1->n8C == (E8)1 ? (void*)g_000000014AAD6038 : (void*)g_000000014AAD6028;
            sub_0000000142995D60(0, pLocal39);
            LabelText((void*)"Type", (void*)"%s", pArg1->n8C == (E8)1 ? (void*)"Scheduled" : (void*)"Manual");
            sub_0000000142995E00(1);
            LabelText((void*)"Waypoint Level", (void*)"%s", pArg1->n04 ? (void*)sub_0000000140403860(nLocal38, pArg1->n04) : (void*)g_0000000145ECF739);
            if (!pArg1->n790)
            {
                sub_000000014294E030();
                LabelText((void*)"Adjusted Level", (void*)"%d", pArg1->n794);
                LabelText((void*)"Base Level", (void*)"%d", pArg1->n798);
            }
            sub_000000014294E030();
            LabelText((void*)"Level Boost", (void*)"%d", pArg1->n98);
            LabelText((void*)"Experience Boost %", (void*)"%d", pArg1->nA0);
            LabelText((void*)"Difficulty Scale", (void*)"%d", pArg1->n9C);
            LabelText((void*)"Level Bound Min", (void*)"%d", pArg1->n90);
            LabelText((void*)"Level Bound Max", (void*)"%d", pArg1->n94);
            sub_000000014294E030();
            LabelText((void*)"Chance to Gain Herald Token", (void*)"%.5f", (double)pArg1->fA4);
            LabelText((void*)"Chance For Token to Convert to Herald", (void*)"%.5f", (double)pArg1->fA8);
            sub_000000014294E030();
            int nLocal40 = pArg1->n788;
            unsigned char nLocal41 = UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00()));
            Object_14145D420_8 tLocal42;
            sub_000000014145E660(pArg1, &tLocal42, nLocal41, nLocal40);
            LabelText((void*)"Always Unique Mod", (void*)"%s", c_str(&tLocal42));
            ((Array_140572060*)(&tLocal42))->Array_140572060::~Array_140572060();
            sub_000000014294E030();
            Text((void*)"Unique Mod Chance Boosts:");
            if (sub_0000000140CBFC60(&pArg1->nB0) > (void*)0)
            {
                void* pLocal43 = &pArg1->nB0;
                Object_14145D420_9* pLocal44 = (Object_14145D420_9*)sub_0000000141460940(pLocal43);
                void* pLocal45 = sub_00000001414609B0(pLocal43);
                for (; pLocal44 != pLocal45; pLocal44 = (Object_14145D420_9*)(&pLocal44->n0C))
                {
                    void* pLocal46 = pLocal44;
                    sub_000000014145E730(pArg1, UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())), (Object_14145E730_1*)pLocal46);
                }
            }
            else
            {
                Text((void*)"None");
            }
            sub_000000014294E030();
            Text((void*)"Herald Tiers:");
            if (sub_0000000140CBFC40(&pArg1->nF0) > (void*)0)
            {
                int nLocal47 = 0;
                void* pLocal48 = &pArg1->nF0;
                Object_14145D420_10* pLocal49 = (Object_14145D420_10*)sub_0000000141460920(pLocal48);
                void* pLocal50 = sub_0000000141460980(pLocal48);
                for (; pLocal49 != pLocal50; pLocal49 = (Object_14145D420_10*)(&pLocal49->nD0))
                {
                    Object_14145D420_12* pLocal51 = (Object_14145D420_12*)pLocal49;
                    ++nLocal47;
                    Object_14145D420_11 tLocal53;
                    unsigned char nLocal52 = (unsigned char)sub_0000000142959740(c_str(sub_000000014376F6D0(&tLocal53, nLocal47)), 32, (void*)"Tier %d", nLocal47);
                    FreeBuffer(*(Buffer*)(&tLocal53));
                    if (nLocal52)
                    {
                        Text((void*)"Herald Health Boost Percent: %d", pLocal51->n00);
                        Text((void*)"Herald Damage Boost Percent: %d", pLocal51->n04);
                        Text((void*)"Herald Treasure Class Level Boost: %d", pLocal51->n08);
                        Text((void*)"Minion Health Boost Percent: %d", pLocal51->n0C);
                        Text((void*)"Minion Damage Boost Percent: %d", pLocal51->n10);
                        Text((void*)"Minion Treasure Class Level Boost: %d", pLocal51->n14);
                        Text((void*)"Min Minions: %d", pLocal51->n1C);
                        Text((void*)"Max Minions: %d", pLocal51->n20);
                        Text((void*)"Minions:");
                        if (sub_0000000140CBFC20(&pLocal51->n28) > (void*)0)
                        {
                            switch (pLocal51->n18)
                            {
                            case 1:
                                Text((void*)"Minion Behavior: One Type");
                                break;
                            case 2:
                                Text((void*)"Minion Behavior: Mixed Types");
                                break;
                            case 0:
                            default:
                                Text((void*)"Minion Behavior: Grab Bag");
                            }
                            int nLocal54 = 0;
                            void* pLocal55 = &pLocal51->n28;
                            Object_14145D420_13* pLocal56 = (Object_14145D420_13*)sub_0000000141460900(pLocal55);
                            void* pLocal57 = sub_0000000141460960(pLocal55);
                            for (; pLocal56 != pLocal57; pLocal56 = (Object_14145D420_13*)(&pLocal56->n18))
                            {
                                Object_14145D420_15* pLocal58 = (Object_14145D420_15*)pLocal56;
                                ++nLocal54;
                                Object_14145D420_14 tLocal60;
                                unsigned char nLocal59 = (unsigned char)sub_0000000142959740(c_str(sub_000000014376F6D0(&tLocal60, nLocal54)), 32, (void*)"Minion %d", nLocal54);
                                FreeBuffer(*(Buffer*)(&tLocal60));
                                if (nLocal59)
                                {
                                    switch (pLocal58->n00)
                                    {
                                    case 0:
                                    {
                                        Object_14145D420_16* pLocal61 = (Object_14145D420_16*)sub_00000001403A85A0(nLocal38, pLocal58->n08);
                                        if (pLocal61)
                                        {
                                            int nLocal62 = pLocal58->n08;
                                            void* pLocal63 = sub_0000000140F44550(pLocal61->n36);
                                            Text((void*)"Monster: %s (%d)", pLocal63, nLocal62);
                                        }
                                        else
                                        {
                                            Text((void*)"Monster: %d", pLocal58->n08);
                                        }
                                        break;
                                    }
                                    case 1:
                                        Text((void*)"Herald Monstats Minion");
                                        break;
                                    case 2:
                                        Text((void*)"Heralds Class");
                                    }
                                    if (pLocal58->n04)
                                    {
                                        Text((void*)"Chance: Always Include");
                                    }
                                    else
                                    {
                                        Text((void*)"Chance: %d", pLocal58->n0C);
                                    }
                                    Text((void*)"Min: %d", pLocal58->n10);
                                    Text((void*)"Max: %d", pLocal58->n14);
                                    sub_0000000142959A60();
                                }
                            }
                        }
                        else
                        {
                            Text((void*)"None");
                        }
                        Text((void*)"Min Unique Mods: %d", pLocal51->n88);
                        Text((void*)"Max Unique Mods: %d", pLocal51->n8C);
                        Text((void*)"Unique Mod Chance Boosts:");
                        if (sub_0000000140CBFC60(&pLocal51->n90) > (void*)0)
                        {
                            void* pLocal64 = &pLocal51->n90;
                            Object_14145D420_17* pLocal65 = (Object_14145D420_17*)sub_0000000140CBEB00(pLocal64);
                            void* pLocal66 = sub_0000000140CBEDD0(pLocal64);
                            for (; pLocal65 != pLocal66; pLocal65 = (Object_14145D420_17*)(&pLocal65->n0C))
                            {
                                void* pLocal67 = pLocal65;
                                sub_000000014145E730(pArg1, UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())), (Object_14145E730_1*)pLocal67);
                            }
                        }
                        else
                        {
                            Text((void*)"None");
                        }
                        sub_0000000142959A60();
                    }
                }
            }
            else
            {
                Text((void*)"None");
            }
        }
        sub_000000014295CBA0(1, 0, 1);
    }
    sub_000000014145F0C0(&nLocal1);
}
