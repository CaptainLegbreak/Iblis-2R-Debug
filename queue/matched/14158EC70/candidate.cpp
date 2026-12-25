// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14158EC70;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_14158EC70
{
    void* p00;                              // 0x00
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern void* g_000000014AAE1FE0;   // 0x000000014AAE1FE0
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
bool sub_000000014057EA10(void const*, void const*);   // 0x000000014057EA10
bool sub_0000000141592050();   // 0x0000000141592050
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014158EC70
void sub_000000014158EC70()
{
    sub_0000000140535F70(!sub_0000000140336790() ? true : false);
    Object_140356B90 tLocal1;
    ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"FrontEndNavigation", (void*)18), sub_000000014035B680_Arg((void*)"ToFrontEnd", (void*)10)))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"TooltipsPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal2);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenExclusivePanel", (void*)18));
    ((UISystem*)sub_0000000140390D80(pLocal5, (void*)"MainMenuPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal4);
    if (sub_0000000141592050())
    {
        Object_14158EC70 tLocal6 = {};
        if (sub_000000014057EA10((void const*)g_000000014AAE1FE0, (void const*)tLocal6.p00))
        {
            void* pLocal7 = (void*)TIME_GetNanoseconds();
            g_000000014AAE1FE0 = pLocal7;
        }
    }
}
