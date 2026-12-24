// D2R-only: sets the UI property named by its 64-bit name hash to 2 (0x140109A30), then sets UI variable 3 to false
// (0x1400CDE00). Written from the disassembly.

struct Unk_14010F420_UI;

Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void sub_00000001404DCB70(Unk_14010F420_UI* pUI, unsigned long long nNameHash, const int& nValue);   // 0x00000001404DCB70
void sub_0000000140403610(int nId, bool bValue);   // 0x0000000140403610

// 0x00000001404D6B50
void sub_00000001404D6B50()
{
    {
        Unk_14010F420_UI* pUI = sub_000000014158F860();
        const int nValue = 2;
        sub_00000001404DCB70(pUI, 0x7D8F57E3857C067Dull, nValue);
    }
    sub_0000000140403610(3, false);
}
