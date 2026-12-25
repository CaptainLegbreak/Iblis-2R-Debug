// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14072A340_1;
struct Unk_14010F420_UI;
struct Widget;
struct Object_140729650;
struct Object_140729650
{
    unsigned char n00;                  // 0x00
};

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_000000014072A100(void*, void*);   // 0x000000014072A100
void sub_000000014072A340(D2UIWidgetStrc*, Object_14072A340_1*);   // 0x000000014072A340
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void OnMessage(Widget*, void*);   // 0x00000001415B04B0

// 0x0000000140729650
void sub_0000000140729650(void* pArg1, Object_140729650* pArg2)
{
    if (sub_00000001404032B0(22))
    {
        void* pLocal1 = UISystem::GetPropertyStore();
        if (!sub_000000014040C970(pLocal1, (void*)0x58A6C9ACC4942E9CULL))
        {
            return;
        }
    }
    switch ((long long)sub_0000000140699710(&pArg2->n00))
    {
    case 385925641930966649:
        sub_000000014072A100(pArg1, pArg2);
        return;
    case 5395426454304153666:
        sub_000000014072A340((D2UIWidgetStrc*)pArg1, (Object_14072A340_1*)pArg2);
        return;
    default:
        OnMessage((Widget*)pArg1, pArg2);
    }
}
