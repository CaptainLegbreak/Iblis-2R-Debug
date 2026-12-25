// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;

extern char g_000000014AAE1F90[];   // 0x000000014AAE1F90
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}

// 0x000000014158FAE0
bool sub_000000014158FAE0()
{
    void* pLocal1 = UISystem::GetPanel((void*)"LoadScreenPanel");
    return sub_000000014033ABD0(g_000000014AAE1F90, pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1) ? true : false);
}
