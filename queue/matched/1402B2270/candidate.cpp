// Dynamic initializer (stands for the compiler's ??__E symbol): adds the setting group 0x1400DF000 returns to the
// registry 0x140D2E560 gives (0x1400DB9F0 takes it by reference and returns the stored entry) and keeps the entry in
// the global 0x142A2DAE8.


struct SettingGroup;
struct SettingGroupVector;

SettingGroupVector* sub_0000000142A48810();   // 0x0000000142A48810
SettingGroup* const& sub_0000000140441D40(SettingGroupVector* pGroups, SettingGroup* const& pGroup);   // 0x0000000140441D40
SettingGroup* sub_000000014042C1E0();   // 0x000000014042C1E0
extern SettingGroup* g_0000000149D3E8D8;   // 0x0000000149D3E8D8

// 0x00000001402B2270
void sub_00000001402B2270()
{
    SettingGroupVector* pGroups = sub_0000000142A48810();
    g_0000000149D3E8D8 = sub_0000000140441D40(pGroups, sub_000000014042C1E0());
}
