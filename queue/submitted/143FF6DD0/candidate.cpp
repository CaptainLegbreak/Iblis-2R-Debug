// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143FF6DD0;
struct Object_143FF6DD0_1;
struct Object_143FF6DD0_2;
struct Object_143FF6DD0_3;
struct Object_143FF6DD0_4;
struct Object_143FF6DD0_5;
struct Object_143FF6DD0_6;
struct Object_143FF6DD0_7;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_143FF6DD0_7
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143FF6DD0_6
{
    char _unk0x00[0x90];
};
struct Object_143FF6DD0_5
{
    char _unk0x00[0x90];
};
struct Object_143FF6DD0_4
{
    char _unk0x00[0x90];
};
struct Object_143FF6DD0_3
{
    char _unk0x00[0x90];
};
struct Object_143FF6DD0_2
{
    char _unk0x00[0x90];
};
struct Object_143FF6DD0_1
{
    char _unk0x00[0x90];
};
struct Object_143FF6DD0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern bool g_000000014B84D2DC;   // 0x000000014B84D2DC
extern float g_000000014B84D2E0;   // 0x000000014B84D2E0
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void* sub_0000000143FF7860(void*, void*);   // 0x0000000143FF7860
float sub_0000000143FF8700(void*);   // 0x0000000143FF8700

// 0x0000000143FF6DD0
void sub_0000000143FF6DD0(void* pArg1, Object_143FF6DD0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143FF6DD0* pLocal2 = pArg2;
    Object_143FF6DD0_1 tLocal3;
    Object_143FF6DD0_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal4, (void*)"SystemMessage", (void*)13)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"RenderingToHDChanged", (void*)20))))
    {
        void* pLocal6 = sub_0000000143FF7860(pArg1, (void*)"Credits");
        if (pLocal6)
        {
            g_000000014B84D2E0 = sub_0000000143FF8700(pLocal6);
            g_000000014B84D2DC = true;
        }
    }
    else
    {
        Object_143FF6DD0* pLocal7 = pArg2;
        Object_143FF6DD0_3 tLocal8;
        Object_143FF6DD0_4 tLocal9;
        void* pLocal10;
        if (sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal9, (void*)"CreditsModalMessage", (void*)19)) && (pLocal10 = &pArg2->n88, sub_00000001403670A0(pLocal10, sub_000000014035B680(&tLocal8, (void*)"Finish", (void*)6))))
        {
            Object_140356B90 tLocal11;
            ((UISystem*)sub_0000000140355A80(&tLocal11, sub_000000014035B680_Arg((void*)"MoviePlayerMessage", (void*)18), sub_000000014035B680_Arg((void*)"Cancel", (void*)6)))->Broadcast();
            sub_0000000140356B90(&tLocal11);
            Object_140356B90 tLocal12;
            void* pLocal13 = sub_0000000140355A80(&tLocal12, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            ((UISystem*)sub_0000000140390D80(pLocal13, (void*)"CreditsModal"))->Broadcast();
            sub_0000000140356B90(&tLocal12);
        }
        else
        {
            Object_143FF6DD0* pLocal14 = pArg2;
            Object_143FF6DD0_5 tLocal15;
            Object_143FF6DD0_6 tLocal16;
            Object_143FF6DD0_7* pLocal17;
            void* pLocal18;
            if (sub_00000001403670A0(pLocal14, sub_000000014035B680(&tLocal16, (void*)"InputMessage", (void*)12)) && (pLocal18 = &pArg2->n88, sub_00000001403670A0(pLocal18, sub_000000014035B680(&tLocal15, (void*)"ControllerActionBegin", (void*)21))) && (pLocal17 = (Object_143FF6DD0_7*)sub_0000000140699530(pArg2))->n10 == 23)
            {
                Object_140356B90 tLocal19;
                ((UISystem*)sub_0000000140355A80(&tLocal19, sub_000000014035B680_Arg((void*)"CreditsModalMessage", (void*)19), sub_000000014035B680_Arg((void*)"Finish", (void*)6)))->Broadcast();
                sub_0000000140356B90(&tLocal19);
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
