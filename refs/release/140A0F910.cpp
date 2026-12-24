// Starting point from Iblis-2R, Release 0x14027B070 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef unsigned char uint8_t;
typedef long long __time64_t;

__time64_t common_time(__time64_t* pTime);   // 0x00000001436791A0

struct Defaults_14027B070 { char aData[0x58]; };

struct Config_14027B070
{
    char unk0x00[0x28];
    Defaults_14027B070 aDefaults2[3];       // 0x28
    Defaults_14027B070 aDefaults3[3];       // 0x118
};

Config_14027B070* sub_0000000140279E90(__time64_t nTime, int nFlags);
void sub_0000000140A0E4D0(void* pName, const char* szFormat, ...);   // 0x0000000140A0E4D0

// 0x0000000140A0F910
Defaults_14027B070* sub_0000000140A0F910(uint8_t nVersion, int nIndex)
{
    __time64_t nNow = common_time(nullptr);
    Config_14027B070* pConfig = sub_0000000140279E90(nNow, 0);
    if (!pConfig)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "sGetDefaults - No config found.");
        return nullptr;
    }

    switch (nVersion)
    {
    case 2:
        return &pConfig->aDefaults2[nIndex];
    case 3:
        return &pConfig->aDefaults3[nIndex];
    }
    return nullptr;
}
