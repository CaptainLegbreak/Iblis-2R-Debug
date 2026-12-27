// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _SYSTEM_POWER_STATUS;
struct Object_1437C2130_1;
struct Object_1437C2130_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};
struct _SYSTEM_POWER_STATUS
{
    unsigned char ACLineStatus;             // 0x00
    unsigned char BatteryFlag;              // 0x01
    unsigned char BatteryLifePercent;       // 0x02
    char _unk0x03[0x1];
    unsigned int BatteryLifeTime;           // 0x04
    char _unk0x08[0x8];
};

void* bcFromSeconds(void*);   // 0x000000014057FE30
void sub_00000001437C2C00(void*, int, unsigned char);   // 0x00000001437C2C00
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437C2C70(void*, void*, unsigned char);   // 0x00000001437C2C70
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437C2CE0(void*, unsigned char, unsigned char);   // 0x00000001437C2CE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437C2D50(void*);   // 0x00000001437C2D50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437C2D90(void*);   // 0x00000001437C2D90
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437C2DD0(void*);   // 0x00000001437C2DD0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) int GetSystemPowerStatus(void*);

// 0x00000001437C2130
void sub_00000001437C2130(Object_1437C2130_1* status)
{
    _SYSTEM_POWER_STATUS pwrStatus;
    if (!GetSystemPowerStatus(&pwrStatus))
    {
        sub_00000001437C2DD0(&status->n00);
        sub_00000001437C2DD0(&status->n02);
        sub_00000001437C2D50(&status->n04);
        sub_00000001437C2D90(&status->n10);
        return;
    }
    Object_1437C2130_1* pLocal2 = status;
    sub_00000001437C2CE0(pLocal2, pwrStatus.ACLineStatus ? true : false, pwrStatus.ACLineStatus != 255 ? true : false);
    void* pLocal3 = &status->n02;
    sub_00000001437C2CE0(pLocal3, pwrStatus.BatteryFlag != 128 ? true : false, pwrStatus.BatteryFlag != 255 ? true : false);
    void* pLocal4 = &status->n04;
    sub_00000001437C2C00(pLocal4, pwrStatus.BatteryLifePercent, pwrStatus.BatteryLifePercent != 255 ? true : false);
    void* pLocal5 = &status->n10;
    unsigned char nLocal6;
    if (pwrStatus.BatteryLifeTime != -1)
        nLocal6 = 1;
    else
        nLocal6 = 0;
    void* pLocal7 = bcFromSeconds((void*)(unsigned long long)pwrStatus.BatteryLifeTime);
    sub_00000001437C2C70(pLocal5, pLocal7, nLocal6);
}
