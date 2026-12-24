// Gameplay settings snapshot (0x1414527C0), D2Client
// D2R-only (quality of life: auto gold and the other gameplay options): copies four settings into a record and marks
// each copied value in its mask: Auto Gold (0x1400E02B0) and 0x1400E0F80 as flags, 0x1400E1480 and 0x1402128C0 as
// values.

struct D2SettingStrc;

struct D2GameplaySettingsStrc
{
    unsigned char pad0x00[0x10];
    unsigned int dwSetMask;                          // +0x10
    unsigned char pad0x14[0x4];
    bool bAutoGold;                                  // +0x18
    bool bSetting19;                                 // +0x19
    unsigned char pad0x1A[0x2];
    int nSetting1C;                                  // +0x1C
    int nSetting20;                                  // +0x20

    void SetAutoGold(bool bValue);   // 0x0000000143C32010
    void SetSetting19(bool bValue);   // 0x0000000143C32050
    void SetSetting1C(int nValue);   // 0x0000000143C321D0
    void SetSetting20(int nValue);   // 0x0000000143C32190
};

D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
D2SettingStrc* sub_0000000140451A50();   // 0x0000000140451A50
D2SettingStrc* sub_0000000140452970();   // 0x0000000140452970
D2SettingStrc* sub_00000001406FDAC0();   // 0x00000001406FDAC0
int sub_0000000142A47E70(D2SettingStrc* pSetting);   // 0x0000000142A47E70

// 0x0000000143E87880
void sub_0000000143E87880(D2GameplaySettingsStrc* pSettings)
{
    pSettings->SetAutoGold(sub_0000000142A47E70(sub_00000001404528A0()) != 0);
    pSettings->SetSetting19(sub_0000000142A47E70(sub_0000000140451A50()) != 0);
    pSettings->SetSetting1C(sub_0000000142A47E70(sub_0000000140452970()));
    pSettings->SetSetting20(sub_0000000142A47E70(sub_00000001406FDAC0()));
}
