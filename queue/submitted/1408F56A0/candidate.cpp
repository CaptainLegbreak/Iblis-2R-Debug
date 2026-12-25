// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1406999A0;
struct UISystem;
struct Unk_14010F420_UI;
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

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140699590(void*);   // 0x0000000140699590
void sub_00000001406999A0(Object_1406999A0*);   // 0x00000001406999A0
void sub_00000001406B4580(void*, int);   // 0x00000001406B4580
void sub_00000001406B4850(void*);   // 0x00000001406B4850
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x00000001408F56A0
void sub_00000001408F56A0(D2UIWidgetStrc* pArg1, unsigned char nArg2)
{
    if (sub_0000000140336790())
    {
        Unk_14010F420_UI* pLocal1;
        if ((pLocal1 = GetPropertyStore(), sub_000000014040C970(pLocal1, (void*)0x58A6C9ACC4942E9C)))
        {
            Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_0000000140699590((void*)"ControllerOverlay");
            if (!pLocal2 || !sub_000000014038FF10(pLocal2) || nArg2)
            {
                Object_140356B90 tLocal3;
                void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"ControllerOverlay"))->Broadcast();
                sub_0000000140356B90(&tLocal3);
                pLocal2 = (Object_14038FF10*)sub_0000000140699590((void*)"ControllerOverlay");
                if (pLocal2)
                {
                    sub_00000001406999A0((Object_1406999A0*)pLocal2);
                    sub_00000001406B4850(pLocal2);
                    sub_00000001406B4580(pLocal2, 22);
                    sub_00000001406B4580(pLocal2, 1);
                }
                sub_00000001415B5F80(pArg1);
            }
            return;
        }
        sub_00000001415B5FB0(pArg1);
        Object_140356B90 tLocal5;
        void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal6, (void*)"ControllerOverlay"))->Broadcast();
        sub_0000000140356B90(&tLocal5);
    }
}
