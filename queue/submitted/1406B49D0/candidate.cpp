// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_1406B49D0;
struct Object_1406B49D0
{
    char _unk0x00[0x448];
    void* p448;                         // 0x448
    void* p450;                         // 0x450
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}

// 0x00000001406B49D0
void* sub_00000001406B49D0(Object_1406B49D0* pArg1)
{
    void* pLocal1 = UISystem::GetPanel((void*)"UISwitcher");
    return pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1) ? pArg1->p450 : pArg1->p448;
}
