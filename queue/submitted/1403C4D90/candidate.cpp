// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C4D90;
struct Object_1403C4D90_1;
struct Object_1403D4670;
struct Object_1403DC100;
struct Object_1403C4D90_1
{
    char _unk0x00[0x10];
};
struct Object_1403C4D90
{
    char _unk0x00[0x1FA0];
};

extern unsigned char g_000000014994C6A9;   // 0x000000014994C6A9
extern char g_0000000149D35070[];   // 0x0000000149D35070
extern int g_0000000149D35210;   // 0x0000000149D35210
extern char g_0000000149D35220[];   // 0x0000000149D35220
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
bool sub_0000000140369580();   // 0x0000000140369580
void sub_00000001403C4CB0(void*);   // 0x00000001403C4CB0
bool sub_00000001403C5600(void*, int, void*);   // 0x00000001403C5600
void sub_00000001403C5680(void*, void*);   // 0x00000001403C5680
void sub_00000001403C57E0(void*, void*);   // 0x00000001403C57E0
int sub_00000001403D2000(void*);   // 0x00000001403D2000
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void* sub_00000001403D95B0(void*, void*);   // 0x00000001403D95B0
void sub_00000001403D99D0(void*, void*);   // 0x00000001403D99D0
void* sub_00000001403DA730(void*, void*);   // 0x00000001403DA730
int sub_00000001403DC100(Object_1403DC100*);   // 0x00000001403DC100
void* sub_00000001403DC280(void*);   // 0x00000001403DC280
void sub_00000001403DC6D0(unsigned char*);   // 0x00000001403DC6D0
void sub_00000001403DF610(void*);   // 0x00000001403DF610
bool sub_0000000140BAA520();   // 0x0000000140BAA520
bool sub_000000014158FA10();   // 0x000000014158FA10
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
bool sub_0000000142953970(void*, void*, void*, void*, int, void*, void*);   // 0x0000000142953970
bool sub_000000014295A7F0(void*, int*, bool(*)(void*,int,void*), void*, int, int);   // 0x000000014295A7F0
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_0000000142997850(void*, void*, int);   // 0x0000000142997850
void sub_00000001429979B0();   // 0x00000001429979B0
float sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0
float sub_0000000142997BE0();   // 0x0000000142997BE0

// 0x00000001403C4D90
void sub_00000001403C4D90()
{
    if (!sub_000000014158FA10())
    {
        sub_000000014294E2D0((void*)"Macros are currently only supported in a game session");
        return;
    }
    if (!sub_0000000140369580())
    {
        sub_000000014294E2D0((void*)"Macros are currently only supported in single player games");
        return;
    }
    sub_00000001403DC6D0((unsigned char*)g_0000000149D35070);
    sub_000000014294E2D0((void*)"Macro file: %s", sub_000000014033DC20(sub_00000001403DC280(g_0000000149D35070)));
    void* pLocal1;
    if (sub_000000014294EC40((void*)"Add new macro", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
    {
        sub_0000000140366AB0(g_0000000149D35220, (void*)"MacroName");
        sub_0000000142997AB0((void*)"AddMacroPopup", 0);
    }
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal2;
    if (sub_000000014294EC40((void*)"Save all macros", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f)))
        sub_00000001403DF610(g_0000000149D35070);
    if (sub_0000000142997850((void*)"AddMacroPopup", nullptr, 64))
    {
        sub_00000001429974F0(g_0000000149D35220);
        bool bLocal3 = sub_00000001429538D0((void*)"Name", g_0000000149D35220, (void*)(unsigned long long)(unsigned int)sub_00000001403D2000(g_0000000149D35220), 48, nullptr, nullptr);
        void* pLocal4;
        if (bLocal3 || sub_000000014294EC40((void*)"Add", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
        {
            sub_00000001403D99D0(g_0000000149D35070, g_0000000149D35220);
            g_0000000149D35210 = sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070);
            if (g_0000000149D35210 > 0)
                --g_0000000149D35210;
            sub_0000000142997BE0();
        }
        sub_00000001429975D0();
        sub_00000001429979B0();
    }
    if (g_0000000149D35210 < sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070))
    {
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal5;
        if (sub_000000014294EC40((void*)"Delete macro", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
            sub_0000000142997AB0((void*)"DelMacroPopup", 0);
    }
    if (sub_0000000142997850((void*)"DelMacroPopup", nullptr, 64))
    {
        sub_00000001429974F0(&g_000000014994C6A9);
        sub_000000014294E2D0((void*)"All the commands will be deleted.\n This operation cannot be undone!");
        sub_000000014294DFB0();
        sub_000000014294F280((void*)"Save to disk after delete ON/OFF", (bool*)(&g_000000014994C6A9));
        void* pLocal6;
        if (sub_000000014294EC40((void*)"OK", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f)))
        {
            sub_00000001403DA730(g_0000000149D35070, (void*)(long long)g_0000000149D35210);
            g_0000000149D35210 = 0;
            if (g_000000014994C6A9)
                sub_00000001403DF610(g_0000000149D35070);
            sub_0000000142997BE0();
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal7;
        if (sub_000000014294EC40((void*)"Cancel", sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f)))
            sub_0000000142997BE0();
        sub_00000001429975D0();
        sub_00000001429979B0();
    }
    if (sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070) > 0)
    {
        sub_000000014295A7F0((void*)"Macro List", &g_0000000149D35210, (bool(*)(void*,int,void*))sub_00000001403C5600, nullptr, sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070), -1);
        if (g_0000000149D35210 < sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070))
        {
            void* pLocal8 = sub_00000001403D95B0(g_0000000149D35070, (void*)(long long)g_0000000149D35210);
            if (pLocal8)
            {
                Object_1403C4D90 tLocal9;
                sub_00000001403C57E0(&tLocal9, pLocal8);
                void* pLocal10;
                bool bLocal11 = sub_0000000142953970((void*)"Commands", &tLocal9, (void*)0x1FA0, sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f), 0, nullptr, nullptr);
                if (bLocal11)
                    sub_00000001403C5680(pLocal8, &tLocal9);
                if (sub_0000000140BAA520())
                {
                    void* pLocal12;
                    if (sub_000000014294EC40((void*)"Execute", sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f)))
                        sub_00000001403C4CB0(pLocal8);
                    return;
                }
                Object_1403C4D90_1 tLocal13;
                sub_000000014294E3C0(sub_00000001403D46C0(&tLocal13, 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Cannot execute - Cheats are disabled.");
            }
        }
    }
}
