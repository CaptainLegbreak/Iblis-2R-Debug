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

extern unsigned char g_0000000149D3B130[];   // 0x0000000149D3B130
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_0000000140369580();   // 0x0000000140369580
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404075F0();   // 0x00000001404075F0
void sub_0000000140411360();   // 0x0000000140411360
void sub_0000000140411630();   // 0x0000000140411630
void* sub_000000014042C950();   // 0x000000014042C950
void sub_00000001404B7F60();   // 0x00000001404B7F60
void sub_00000001404D5150();   // 0x00000001404D5150
void* sub_00000001405F9E60();   // 0x00000001405F9E60
void sub_0000000140698910();   // 0x0000000140698910
void* sub_00000001406A1E30();   // 0x00000001406A1E30
void sub_00000001406A4600();   // 0x00000001406A4600
void sub_00000001406B4960();   // 0x00000001406B4960
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BADC0(void*, unsigned char);   // 0x00000001415BADC0
void sub_0000000142A48330(void*);   // 0x0000000142A48330
void sub_0000000143A41F50();   // 0x0000000143A41F50

// 0x0000000140400960
void sub_0000000140400960()
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"PanelBordersPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"TooltipsPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal3);
    sub_00000001404D5150();
    sub_0000000140411360();
    sub_0000000142A48330(sub_000000014042C950());
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal6, (void*)"HUDWarnings"))->Broadcast();
    sub_0000000140356B90(&tLocal5);
    Object_140356B90 tLocal7;
    void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    void* pLocal9 = sub_00000001404032D0(0);
    ((UISystem*)sub_0000000140390D80(pLocal8, pLocal9))->Broadcast();
    sub_0000000140356B90(&tLocal7);
    Object_140356B90 tLocal10;
    void* pLocal11 = sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal11, (void*)"HUDMonsterHealth"))->Broadcast();
    sub_0000000140356B90(&tLocal10);
    Object_140356B90 tLocal12;
    void* pLocal13 = sub_0000000140355A80(&tLocal12, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal13, (void*)"HUDLevelNames"))->Broadcast();
    sub_0000000140356B90(&tLocal12);
    Object_140356B90 tLocal14;
    void* pLocal15 = sub_0000000140355A80(&tLocal14, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal15, (void*)"InGameMoviePlayerPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal14);
    sub_00000001405F9E60();
    void* pLocal16 = sub_00000001415BA5F0();
    bool bLocal17 = sub_0000000140369580();
    sub_00000001415BADC0(pLocal16, bLocal17);
    Object_140356B90 tLocal18;
    void* pLocal19 = sub_0000000140355A80(&tLocal18, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal19, (void*)"HireablesPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal18);
    Object_140356B90 tLocal20;
    void* pLocal21 = sub_0000000140355A80(&tLocal20, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal21, (void*)"HUDMessagePanel"))->Broadcast();
    sub_0000000140356B90(&tLocal20);
    sub_00000001404B7F60();
    sub_00000001406A1E30();
    sub_00000001406A4600();
    for (int nLocal22 = 0; (unsigned long long)(long long)nLocal22 < 32; ++nLocal22)
    {
        unsigned long long nLocal23 = nLocal22;
        if (nLocal23 < 32)
        {
        }
        else
            sub_0000000143A41F50();
        g_0000000149D3B130[nLocal23] = 0;
    }
    sub_00000001404035B0(0, 0);
    sub_00000001404075F0();
    sub_00000001404035B0(28, 0);
    sub_0000000140698910();
    Object_140356B90 tLocal24;
    void* pLocal25 = sub_0000000140355A80(&tLocal24, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal26 = sub_00000001404032D0(14);
    ((UISystem*)sub_0000000140390D80(pLocal25, pLocal26))->Broadcast();
    sub_0000000140356B90(&tLocal24);
    Object_140356B90 tLocal27;
    void* pLocal28 = sub_0000000140355A80(&tLocal27, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal29 = sub_00000001404032D0(24);
    ((UISystem*)sub_0000000140390D80(pLocal28, pLocal29))->Broadcast();
    sub_0000000140356B90(&tLocal27);
    Object_140356B90 tLocal30;
    void* pLocal31 = sub_0000000140355A80(&tLocal30, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal32 = sub_00000001404032D0(2);
    ((UISystem*)sub_0000000140390D80(pLocal31, pLocal32))->Broadcast();
    sub_0000000140356B90(&tLocal30);
    Object_140356B90 tLocal33;
    void* pLocal34 = sub_0000000140355A80(&tLocal33, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal35 = sub_00000001404032D0(25);
    ((UISystem*)sub_0000000140390D80(pLocal34, pLocal35))->Broadcast();
    sub_0000000140356B90(&tLocal33);
    Object_140356B90 tLocal36;
    void* pLocal37 = sub_0000000140355A80(&tLocal36, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal38 = sub_00000001404032D0(11);
    ((UISystem*)sub_0000000140390D80(pLocal37, pLocal38))->Broadcast();
    sub_0000000140356B90(&tLocal36);
    Object_140356B90 tLocal39;
    void* pLocal40 = sub_0000000140355A80(&tLocal39, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal41 = sub_00000001404032D0(1);
    ((UISystem*)sub_0000000140390D80(pLocal40, pLocal41))->Broadcast();
    sub_0000000140356B90(&tLocal39);
    Object_140356B90 tLocal42;
    void* pLocal43 = sub_0000000140355A80(&tLocal42, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal44 = sub_00000001404032D0(9);
    ((UISystem*)sub_0000000140390D80(pLocal43, pLocal44))->Broadcast();
    sub_0000000140356B90(&tLocal42);
    Object_140356B90 tLocal45;
    void* pLocal46 = sub_0000000140355A80(&tLocal45, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal47 = sub_00000001404032D0(12);
    ((UISystem*)sub_0000000140390D80(pLocal46, pLocal47))->Broadcast();
    sub_0000000140356B90(&tLocal45);
    if (sub_0000000140336790())
    {
        sub_00000001404035B0(12, 0);
        Object_140356B90 tLocal48;
        void* pLocal49 = sub_0000000140355A80(&tLocal48, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal49, (void*)"UISwitcher"))->Broadcast();
        sub_0000000140356B90(&tLocal48);
        Object_140356B90 tLocal50;
        void* pLocal51 = sub_0000000140355A80(&tLocal50, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal51, (void*)"EmoteWheelPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal50);
    }
    if (sub_0000000140336690())
    {
        Object_140356B90 tLocal52;
        void* pLocal53 = sub_0000000140355A80(&tLocal52, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal53, (void*)"SaveIndicatorPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal52);
    }
    sub_0000000140411630();
    sub_00000001406B4960();
}
