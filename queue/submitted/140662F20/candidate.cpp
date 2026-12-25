// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1403D4670;
struct Object_140662F20;
struct Object_140662F20_1;
struct Object_140662F20_10;
struct Object_140662F20_2;
struct Object_140662F20_3;
struct Object_140662F20_4;
struct Object_140662F20_5;
struct Object_140662F20_6;
struct Object_140662F20_7;
struct Object_140662F20_8;
struct Object_140662F20_9;
struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_140662F20_10
{
    void* _unk0x00[2];
};
struct Object_140662F20_9
{
    void* _unk0x00[2];
};
struct Object_140662F20_8
{
    void* _unk0x00[2];
};
struct Object_140662F20_7
{
    void* _unk0x00[2];
};
struct Object_140662F20_6
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x8F];
    int nC0;                                // 0xC0
};
struct Object_140662F20_5
{
    char _unk0x00[0x1A610];
    unsigned char n1A610;                   // 0x1A610
};
struct Object_140662F20_4
{
    void* _unk0x00[2];
};
struct Object_140662F20_3
{
    char _unk0x00[0xC4];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    unsigned char nD0;                      // 0xD0
};
struct Object_140662F20_2
{
    char _unk0x00[0x1A610];
    unsigned char n1A610;                   // 0x1A610
};
struct Object_140662F20_1
{
    void* _unk0x00[2];
};
struct Object_140662F20
{
    void* _unk0x00[2];
};
struct D2DataTablesStrc
{
    char _unk0x00[0xF58];
    unsigned char nF58;                     // 0xF58
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
bool sub_0000000140369580();   // 0x0000000140369580
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
void* sub_00000001403A9670(void*);   // 0x00000001403A9670
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void* sub_000000014068C050(void*);   // 0x000000014068C050
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
bool sub_0000000140BAA520();   // 0x0000000140BAA520
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
float sub_000000014294E460(void*, ...);   // 0x000000014294E460
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140662F20
float sub_0000000140662F20(unsigned char nArg1)
{
    if (!sub_0000000140369580())
    {
        Object_140662F20 tLocal1;
        sub_000000014294E3C0(sub_00000001403D46C0(&tLocal1, 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Uber Ancient Controls require local server access!");
        return sub_000000014294E2D0((void*)"(Only available in singleplayer mode)");
    }
    if (!sub_0000000140BAA520())
    {
        Object_140662F20_1 tLocal2;
        return sub_000000014294E3C0(sub_00000001403D46C0(&tLocal2, 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Cheats must be enabled to use Uber Ancient Controls!");
    }
    void* pLocal3;
    if (sub_000000014294EC40((void*)"Travel to Fight", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
    {
        unsigned char nLocal4;
        sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"goto 137", sub_0000000140335370(&nLocal4)));
    }
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294E460((void*)"(?)");
    if (sub_0000000142999650(0))
        sub_0000000142997730((void*)"Teleport to the Uber Ancient fight location (Area ID: 137)");
    sub_000000014294DFB0();
    if (sub_0000000142959C00((char const*)"Spawn Control (Runtime)", 32))
    {
        sub_000000014294E2D0((void*)"Control which Uber Ancients will spawn in encounters:");
        sub_000000014294E2D0((void*)"(Disable monsters here, then start the encounter normally)");
        sub_000000014294DFB0();
        D2DataTablesStrc* pLocal5 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
        void* pLocal6 = &pLocal5->nF58;
        bool bLocal7 = sub_00000001403A9670(pLocal6) > (void*)745 && sub_00000001403A9670(pLocal6) > (void*)746 && sub_00000001403A9670(pLocal6) > (void*)747;
        if (bLocal7)
        {
            sub_00000001429968F0(0.0f);
            Object_140662F20_2* pLocal8 = (Object_140662F20_2*)sub_0000000140B9AAF0();
            (void)(pLocal8 || (_wassert((wchar_t const*)L"ptServerGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 0x75A), 0));
            if (pLocal8)
            {
                Object_140662F20_3* pLocal9 = (Object_140662F20_3*)(&pLocal8->n1A610);
                bool bLocal10 = pLocal9->nCC == 1;
                bool bLocal11 = pLocal9->nC4 == 1;
                bool bLocal12 = pLocal9->nC8 == 1;
                if (sub_000000014294F280((void*)"Korlic (Leap Ancient) - ID 747", &bLocal10))
                    pLocal9->nCC = bLocal10 ? 1 : 0;
                if (sub_000000014294F280((void*)"Talic (Whirlwind Ancient) - ID 745", &bLocal11))
                    pLocal9->nC4 = bLocal11 ? 1 : 0;
                if (sub_000000014294F280((void*)"Madawc (Throw Ancient) - ID 746", &bLocal12))
                    pLocal9->nC8 = bLocal12 ? 1 : 0;
                sub_000000014294DFB0();
                void* pLocal13;
                if (sub_000000014294EC40((void*)"Enable All Uber Ancients", sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
                {
                    pLocal9->nCC = 1;
                    pLocal9->nC4 = 1;
                    pLocal9->nC8 = 1;
                }
                sub_0000000142996790(0.0f, -1.0f);
                void* pLocal14;
                if (sub_000000014294EC40((void*)"Disable All Uber Ancients", sub_00000001403D4670((Object_1403D4670*)(&pLocal14), 0.0f, 0.0f)))
                {
                    pLocal9->nCC = 0;
                    pLocal9->nC4 = 0;
                    pLocal9->nC8 = 0;
                }
                void* pLocal15;
                if (sub_000000014294EC40((void*)"Join Game Fake", sub_00000001403D4670((Object_1403D4670*)(&pLocal15), 0.0f, 0.0f)))
                    pLocal9->nD0 = 1;
            }
            sub_00000001429969A0(0.0f);
        }
        else
        {
            Object_140662F20_4 tLocal16;
            sub_000000014294E3C0(sub_00000001403D46C0(&tLocal16, 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Error: Monster data not available or indices out of range!");
        }
    }
    if (sub_0000000142959C00((char const*)"Escalation Control", 0))
    {
        sub_000000014294E2D0((void*)"Control escalation levels for testing:");
        sub_000000014294E2D0((void*)"(Escalation is based on number of living colossal monsters)");
        sub_000000014294DFB0();
        Object_140662F20_5* pLocal17 = (Object_140662F20_5*)sub_0000000140B9AAF0();
        (void)(pLocal17 || (_wassert((wchar_t const*)L"ptServerGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 0x79A), 0));
        if (pLocal17)
        {
            Object_140662F20_6* pLocal18 = (Object_140662F20_6*)(&pLocal17->n1A610);
            int nLocal19 = (int)sub_000000014068C050(&pLocal18->n30);
            sub_000000014294E2D0((void*)"Current Living Colossals: %d", nLocal19);
            if (pLocal18->nC0 >= 0)
            {
                int nLocal20 = pLocal18->nC0;
                Object_140662F20_7 tLocal21;
                void* pLocal22 = sub_00000001403D46C0(&tLocal21, 1.0f, 1.0f, 0.0f, 1.0f);
                sub_000000014294E3C0(pLocal22, (void*)"Debug Override Active: %d", nLocal20);
            }
            else
                sub_000000014294E2D0((void*)"Debug Override: Normal Logic");
            int nLocal23 = 3;
            bool bLocal24;
            bool bLocal25;
            if (pLocal18->nC0 >= 0)
            {
                bLocal25 = pLocal18->nC0 >= 1;
                bLocal24 = pLocal18->nC0 >= 2;
            }
            else
            {
                bLocal25 = nLocal19 <= 2;
                bLocal24 = nLocal19 <= 1;
            }
            sub_000000014294E2D0((void*)"Escalation States:");
            sub_00000001429968F0(0.0f);
            if (bLocal25)
                sub_000000014294E2D0((void*)"Escalation 1: %s", "ACTIVE");
            else
            {
                Object_140662F20_8 tLocal26;
                sub_000000014294E3C0(sub_00000001403D46C0(&tLocal26, 0.5f, 0.5f, 0.5f, 1.0f), (void*)"Escalation 1: %s", "INACTIVE");
            }
            if (bLocal24)
                sub_000000014294E2D0((void*)"Escalation 2: %s", "ACTIVE");
            else
            {
                Object_140662F20_9 tLocal27;
                sub_000000014294E3C0(sub_00000001403D46C0(&tLocal27, 0.5f, 0.5f, 0.5f, 1.0f), (void*)"Escalation 2: %s", "INACTIVE");
            }
            sub_00000001429969A0(0.0f);
            sub_000000014294DFB0();
            sub_000000014294E2D0((void*)"Simulate Escalation Levels:");
            sub_00000001429968F0(0.0f);
            void* pLocal28;
            if (sub_000000014294EC40((void*)"No Escalation", sub_00000001403D4670((Object_1403D4670*)(&pLocal28), 0.0f, 0.0f)))
                pLocal18->nC0 = 0;
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294E460((void*)"(?)");
            if (sub_0000000142999650(0))
                sub_0000000142997730((void*)"Set escalation override to 0 - no escalation abilities will trigger");
            void* pLocal29;
            if (sub_000000014294EC40((void*)"Escalation 1", sub_00000001403D4670((Object_1403D4670*)(&pLocal29), 0.0f, 0.0f)))
                pLocal18->nC0 = 1;
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294E460((void*)"(?)");
            if (sub_0000000142999650(0))
                sub_0000000142997730((void*)"Set escalation override to 1 - enables escalation level 1 abilities");
            void* pLocal30;
            if (sub_000000014294EC40((void*)"Escalation 2", sub_00000001403D4670((Object_1403D4670*)(&pLocal30), 0.0f, 0.0f)))
                pLocal18->nC0 = 2;
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294E460((void*)"(?)");
            if (sub_0000000142999650(0))
                sub_0000000142997730((void*)"Set escalation override to 2 - enables escalation level 2 abilities");
            void* pLocal31;
            if (sub_000000014294EC40((void*)"Reset Override", sub_00000001403D4670((Object_1403D4670*)(&pLocal31), 0.0f, 0.0f)))
                pLocal18->nC0 = -1;
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294E460((void*)"(?)");
            if (sub_0000000142999650(0))
                sub_0000000142997730((void*)"Reset to normal escalation logic based on living colossal count");
            sub_00000001429969A0(0.0f);
        }
        else
        {
            Object_140662F20_10 tLocal32;
            sub_000000014294E3C0(sub_00000001403D46C0(&tLocal32, 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Server game data not available - escalation control requires local server access");
        }
    }
    if (sub_0000000142959C00((char const*)"Portal Access Items", 0))
    {
        sub_000000014294E2D0((void*)"The portal only opens in Hell difficulty");
        sub_000000014294DFB0();
        void* pLocal33;
        if (sub_000000014294EC40((void*)"Complete Quests", sub_00000001403D4670((Object_1403D4670*)(&pLocal33), 0.0f, 0.0f)))
        {
            unsigned char nLocal34;
            sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"quests 1", sub_0000000140335370(&nLocal34)));
        }
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"(?)");
        if (sub_0000000142999650(0))
            sub_0000000142997730((void*)"Complete all quests to help progress a new character to hell difficulty.");
        sub_000000014294DFB0();
        sub_000000014294E2D0((void*)"Items needed to access the Uber Ancients fight:");
        sub_000000014294DFB0();
        void* pLocal35;
        if (sub_000000014294EC40((void*)"Spawn Horadric Cube", sub_00000001403D4670((Object_1403D4670*)(&pLocal35), 0.0f, 0.0f)))
        {
            unsigned char nLocal36;
            sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"spawn box", sub_0000000140335370(&nLocal36)));
        }
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"(?)");
        if (sub_0000000142999650(0))
            sub_0000000142997730((void*)"Required for cube recipes to create the Uber Ancients portal");
        sub_000000014294DFB0();
        sub_000000014294E2D0((void*)"Uber Ancients Portal Items:");
        void* pLocal37;
        if (sub_000000014294EC40((void*)"Spawn All", sub_00000001403D4670((Object_1403D4670*)(&pLocal37), 0.0f, 0.0f)))
        {
            unsigned char nLocal38;
            sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"spawn ua1", sub_0000000140335370(&nLocal38)));
            unsigned char nLocal39;
            sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"spawn ua2", sub_0000000140335370(&nLocal39)));
            unsigned char nLocal40;
            sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"spawn ua3", sub_0000000140335370(&nLocal40)));
            unsigned char nLocal41;
            sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"spawn ua4", sub_0000000140335370(&nLocal41)));
            unsigned char nLocal42;
            sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"spawn ua5", sub_0000000140335370(&nLocal42)));
        }
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"(?)");
        if (sub_0000000142999650(0))
            return sub_0000000142997730((void*)"Uber Ancients access items (ua1-ua5) - Use these in the Horadric Cube to access the Uber Ancients fight");
    }
}
