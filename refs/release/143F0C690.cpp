// Starting point from Iblis-2R, Release 0x140C49720 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_14007A040
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bLocal : 1;
    char aBuffer[16];                       // 0x18

    void MoveFrom(String_14007A040& tOther);   // 0x00000001403B6390
};
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
unsigned long long sub_0000000140362210(const char* pString, unsigned long long nHash);   // 0x0000000140362210

struct Panel_140C7B7D0;
struct Setting_0000000140093760;
// Binds a named option of the source to the panel.
void sub_0000000140C8D9A0(Panel_140C7B7D0* pPanel, unsigned long long nKey, Setting_0000000140093760* pSource, String_14007A040* pName);
void sub_0000000143EDC4C0(void* pPanel);   // 0x0000000143EDC4C0
struct Setting_0000000140093760;
Setting_0000000140093760* sub_00000001401939E0();
Setting_0000000140093760* sub_0000000140193B00();
Setting_0000000140093760* sub_0000000140193C30();
Setting_0000000140093760* sub_0000000140193D50();
Setting_0000000140093760* sub_0000000140193F90();
Setting_0000000140093760* sub_00000001401940B0();
Setting_0000000140093760* sub_0000000140193E70();

// Binds the panel to its options (LevelDifferenceEnabled, MaxPlayers, MaxLevelDifference, DesecratedZonesEnabled, WideItemDropEnabled, AllowBnetFriendsJoin, OfflineDesecratedZonesEnabled), then refreshes it.
// "MaxPlayers"
extern const char g_000000014169E6A0[];

// 0x0000000143F0C690
void sub_0000000143F0C690(Panel_140C7B7D0* pPanel)
{
    {
        String_14007A040 tName;
        sub_00000001403353E0((String_1400357E0*)&tName, "LevelDifferenceEnabled", 22);
        Setting_0000000140093760* pSource = sub_00000001401939E0();
        unsigned long long nKey = sub_0000000140362210("etLevelDifferenceEnabled", 0xaf640e4c86024182ull);
        sub_0000000140C8D9A0(pPanel, nKey, pSource, &tName);
        if (!tName.bLocal)
        {
            char* pData = tName.pData;
            sub_00000001436E8960()->Free(pData);
        }
    }
    {
        String_14007A040 tName;
        sub_00000001403353E0((String_1400357E0*)&tName, g_000000014169E6A0, g_000000014169E6A0[0] ? 10 : 0);
        Setting_0000000140093760* pSource = sub_0000000140193B00();
        unsigned long long nKey = sub_0000000140362210("etMaxPlayers", 0xaf640e4c86024182ull);
        sub_0000000140C8D9A0(pPanel, nKey, pSource, &tName);
        if (!tName.bLocal)
        {
            char* pData = tName.pData;
            sub_00000001436E8960()->Free(pData);
        }
    }
    {
        String_14007A040 tName;
        sub_00000001403353E0((String_1400357E0*)&tName, "MaxLevelDifference", 18);
        Setting_0000000140093760* pSource = sub_0000000140193C30();
        unsigned long long nKey = sub_0000000140362210("etMaxLevelDifference", 0xaf640e4c86024182ull);
        sub_0000000140C8D9A0(pPanel, nKey, pSource, &tName);
        if (!tName.bLocal)
        {
            char* pData = tName.pData;
            sub_00000001436E8960()->Free(pData);
        }
    }
    {
        String_14007A040 tName;
        sub_00000001403353E0((String_1400357E0*)&tName, "DesecratedZonesEnabled", 22);
        Setting_0000000140093760* pSource = sub_0000000140193D50();
        unsigned long long nKey = sub_0000000140362210("etDesecratedZonesEnabled", 0xaf640e4c86024182ull);
        sub_0000000140C8D9A0(pPanel, nKey, pSource, &tName);
        if (!tName.bLocal)
        {
            char* pData = tName.pData;
            sub_00000001436E8960()->Free(pData);
        }
    }
    {
        String_14007A040 tName;
        sub_00000001403353E0((String_1400357E0*)&tName, "WideItemDropEnabled", 19);
        Setting_0000000140093760* pSource = sub_0000000140193F90();
        unsigned long long nKey = sub_0000000140362210("etWideItemDropEnabled", 0xaf640e4c86024182ull);
        sub_0000000140C8D9A0(pPanel, nKey, pSource, &tName);
        if (!tName.bLocal)
        {
            char* pData = tName.pData;
            sub_00000001436E8960()->Free(pData);
        }
    }
    {
        String_14007A040 tName;
        sub_00000001403353E0((String_1400357E0*)&tName, "AllowBnetFriendsJoin", 20);
        Setting_0000000140093760* pSource = sub_00000001401940B0();
        unsigned long long nKey = sub_0000000140362210("etAllowBnetFriendsJoin", 0xaf640e4c86024182ull);
        sub_0000000140C8D9A0(pPanel, nKey, pSource, &tName);
        if (!tName.bLocal)
        {
            char* pData = tName.pData;
            sub_00000001436E8960()->Free(pData);
        }
    }
    {
        String_14007A040 tName;
        sub_00000001403353E0((String_1400357E0*)&tName, "OfflineDesecratedZonesEnabled", 29);
        Setting_0000000140093760* pSource = sub_0000000140193E70();
        unsigned long long nKey = sub_0000000140362210("etOfflineDesecratedZonesEnabled", 0xaf640e4c86024182ull);
        sub_0000000140C8D9A0(pPanel, nKey, pSource, &tName);
        if (!tName.bLocal)
        {
            char* pData = tName.pData;
            sub_00000001436E8960()->Free(pData);
        }
    }
    sub_0000000143EDC4C0(pPanel);
}
