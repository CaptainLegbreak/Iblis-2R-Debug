// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Unk_14010F420_UI;
struct Widget;
struct Object_1408F51F0;
struct Object_1408F51F0
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001408F5980(void*, void*);   // 0x00000001408F5980
void sub_00000001408F5A20(void*, void*);   // 0x00000001408F5A20
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void OnMessage(Widget*, void*);   // 0x00000001415B04B0

// 0x00000001408F51F0
void sub_00000001408F51F0(void* pArg1, Object_1408F51F0* pArg2)
{
    void* pLocal1 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal1, (void*)0x58A6C9ACC4942E9CULL))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n00))
        {
        case 7641972179816470064:
            sub_00000001408F5980(pArg1, pArg2);
            return;
        case 5395426454304153666:
            sub_00000001408F5A20(pArg1, pArg2);
            return;
        default:
            OnMessage((Widget*)pArg1, pArg2);
        }
    }
}
