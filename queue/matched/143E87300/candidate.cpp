// Fills the settings message from the live game settings: three on/off settings and two numeric ones, each marking
// its field present.
struct Setting_0000000140093760;
Setting_0000000140093760* sub_0000000140451B30();   // 0x0000000140451B30
struct Setting_0000000140098CC0;
Setting_0000000140093760* sub_0000000140451D80();   // 0x0000000140451D80
struct Setting_0000000140098D50;
Setting_0000000140093760* sub_0000000140451E40();   // 0x0000000140451E40
struct Setting_0000000140098A80;
Setting_0000000140098A80* sub_0000000140451BE0();   // 0x0000000140451BE0
struct Setting_0000000140098BA0;
Setting_0000000140098BA0* sub_0000000140451CB0();   // 0x0000000140451CB0
int sub_0000000142A47E70(void* pSetting);   // 0x0000000142A47E70

struct Message_140C1D4F0
{
    char pad00[0x10];
    unsigned int nHasBits;                  // 0x10
    char pad14[0x18 - 0x14];
    int nValue18;                           // 0x18
    bool bValue1C;                          // 0x1C
    bool bValue1D;                          // 0x1D
    bool bValue1E;                          // 0x1E
    char pad1F;
    int nValue20;                           // 0x20

    void SetValue1C(bool b);   // 0x0000000143C29A90
    void SetValue18(int n);   // 0x0000000143C298D0
    void SetValue1D(bool b);   // 0x0000000143C29B10
    void SetValue1E(bool b);   // 0x0000000143C29AD0
    void SetValue20(int n);   // 0x0000000143C29910
};

// 0x0000000143E87300
void sub_0000000143E87300(Message_140C1D4F0* pMessage)
{
    pMessage->SetValue1C(sub_0000000142A47E70(sub_0000000140451B30()) != 0);
    pMessage->SetValue1D(sub_0000000142A47E70(((Setting_0000000140098CC0*)sub_0000000140451D80())) != 0);
    pMessage->SetValue1E(sub_0000000142A47E70(((Setting_0000000140098D50*)sub_0000000140451E40())) != 0);
    pMessage->SetValue18(sub_0000000142A47E70(sub_0000000140451BE0()));
    pMessage->SetValue20(sub_0000000142A47E70(sub_0000000140451CB0()));
}
