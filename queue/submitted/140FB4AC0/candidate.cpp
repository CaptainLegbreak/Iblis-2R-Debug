// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_140FB4AC0;
struct Object_140FB4AC0
{
    char _unk0x00[0x170];
    Object_14038FF10* p170;                 // 0x170
    Object_14038FF10* p178;                 // 0x178
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x0000000140FB4AC0
void sub_0000000140FB4AC0(Object_140FB4AC0* pArg1)
{
    bool bLocal1 = !sub_000000014038FF10(pArg1->p170) && !sub_000000014038FF10(pArg1->p178);
    if (bLocal1 && sub_00000001415B5DE0(pArg1))
    {
        D2UIWidgetStrc* pLocal2 = (D2UIWidgetStrc*)UISystem::GetPanel((void*)"MainMenuButtonRibbon");
        if (pLocal2)
            sub_00000001415B5F80(pLocal2);
    }
}
