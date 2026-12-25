// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Unk_14010F420_UI;

void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void sub_00000001406A5DD0();   // 0x00000001406A5DD0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001406A9410
void sub_00000001406A9410()
{
    sub_00000001404035E0(22, 0);
    void* pLocal1 = UISystem::GetPropertyStore();
    unsigned char nLocal2 = 0;
    sub_00000001404A9F60(pLocal1, (void*)0x92290AB1A63553B9ULL, &nLocal2);
    sub_00000001406A5DD0();
}
