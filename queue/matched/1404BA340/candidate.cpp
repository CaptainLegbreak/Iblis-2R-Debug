// D2R-only (npcmenu.cpp): sets a UI flag, named by its 64-bit name hash, to true. Written from the disassembly.

struct Unk_14010F420_UI;

Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void sub_00000001404A9F60(Unk_14010F420_UI* pUI, unsigned long long nNameHash, const bool& bValue);   // 0x00000001404A9F60

// 0x00000001404BA340
void sub_00000001404BA340()
{
    Unk_14010F420_UI* pUI = sub_000000014158F860();
    const bool bValue = true;
    sub_00000001404A9F60(pUI, 0x6EC266C97AC2A9D4ull, bValue);
}
