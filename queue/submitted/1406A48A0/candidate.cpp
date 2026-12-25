// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern void* g_0000000149974A90[];   // 0x0000000149974A90
extern int g_0000000149E89D48;   // 0x0000000149E89D48
extern void* g_0000000149E89D58;   // 0x0000000149E89D58
extern unsigned char g_0000000149E89D6E;   // 0x0000000149E89D6E
extern unsigned int g_0000000149E89D7C;   // 0x0000000149E89D7C
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014039CF30(int);   // 0x000000014039CF30
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
void sub_00000001406A5DD0();   // 0x00000001406A5DD0
bool sub_00000001406A7C80();   // 0x00000001406A7C80
// iblis: differs the result is used here
void sub_00000001406A9410();   // 0x00000001406A9410
int sub_0000000143701630();   // 0x0000000143701630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A48A0
void sub_00000001406A48A0(int nArg1)
{
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x6DE, (char const*)"TradeEnd, current trade mode is %s", g_0000000149974A90[g_0000000149E89D48]);
    g_0000000149E89D6E = 0;
    sub_00000001406A5DD0();
    if (g_0000000149E89D58)
    {
        sub_000000014069F3A0(g_0000000149E89D58);
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"NpcDialogPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        g_0000000149E89D58 = nullptr;
    }
    if (g_0000000149E89D48 != 7)
    {
        if (sub_00000001404032B0(22))
        {
            sub_00000001406A9410();
            if (!sub_000000014039CF30(sub_0000000140367E00()) && nArg1 != 0)
            {
                if (sub_0000000140336790())
                {
                    Object_140356B90 tLocal3;
                    void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                    ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"UISwitcher"))->Broadcast();
                    sub_0000000140356B90(&tLocal3);
                }
                else
                    sub_0000000140403610(1, false);
            }
            if (sub_00000001404032B0(5))
                sub_00000001404035E0(5, 0);
        }
        if (g_0000000149E89D48 != 0 && sub_00000001406A7C80())
        {
            g_0000000149E89D48 = 7;
            g_0000000149E89D7C = sub_0000000143701630();
        }
    }
}
