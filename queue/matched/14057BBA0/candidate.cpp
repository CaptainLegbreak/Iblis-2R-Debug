// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Unk_14010F420_UI;

void* sub_000000014057EF20(void*, void*, void*);   // 0x000000014057EF20
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x000000014057BBA0
void* sub_000000014057BBA0(void* pArg1)
{
    void* pLocal1 = UISystem::GetPropertyStore();
    int nLocal2 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 777);
    return sub_000000014057EF20(pLocal1, (void*)0x25D52EF20E4035F9ULL, &nLocal2);
}
