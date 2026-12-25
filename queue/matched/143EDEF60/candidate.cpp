// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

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

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699950(void*);   // 0x0000000140699950
bool sub_0000000143C5DA40();   // 0x0000000143C5DA40
void* sub_0000000143EDECB0(void*);   // 0x0000000143EDECB0
void* sub_0000000143EDED10(void*);   // 0x0000000143EDED10

// 0x0000000143EDEF60
void sub_0000000143EDEF60(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        if (sub_0000000140362490(pArg2, (void*)"Close"))
        {
            void* pLocal1 = sub_0000000143EDECB0(pArg1);
            if (pLocal1)
            {
                sub_0000000143C5DA40();
                Object_140356B90 tLocal2;
                void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                void* pLocal4 = sub_0000000140699950(pLocal1);
                ((UISystem*)sub_0000000140390D80(pLocal3, pLocal4))->Broadcast();
                sub_0000000140356B90(&tLocal2);
            }
            void* pLocal5 = sub_0000000143EDED10(pArg1);
            if (pLocal5)
            {
                Object_140356B90 tLocal6;
                void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                void* pLocal8 = sub_0000000140699950(pLocal5);
                ((UISystem*)sub_0000000140390D80(pLocal7, pLocal8))->Broadcast();
                sub_0000000140356B90(&tLocal6);
            }
            return;
        }
        if (strlen((const char*)pArg2))
        {
            Object_140356B90 tLocal9;
            void* pLocal10 = sub_0000000140355A80(&tLocal9, sub_000000014035B680_Arg((void*)"SettingsPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"ToggleChildPanel", (void*)16));
            ((UISystem*)sub_0000000140390D80(pLocal10, pArg2))->Broadcast();
            sub_0000000140356B90(&tLocal9);
        }
    }
}
