// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}
namespace UISystem { 
bool InFrontEnd();   // 0x000000014158F9C0
}

// 0x000000014158FA60
bool sub_000000014158FA60()
{
    void* pLocal1 = UISystem::GetPanel((void*)"LobbyChatPanel");
    return UISystem::InFrontEnd() && pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1);
}
