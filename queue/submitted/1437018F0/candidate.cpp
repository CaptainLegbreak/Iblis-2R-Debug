// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetTimeZoneInformation(void*);
struct _TIME_ZONE_INFORMATION;
struct _TIME_ZONE_INFORMATION
{
    int Bias;                               // 0x00
    char _unk0x04[0xAC];
};


// 0x00000001437018F0
int sub_00000001437018F0()
{
    int bias = 0;
    _TIME_ZONE_INFORMATION tzi;
    int result = GetTimeZoneInformation(&tzi);
    if (result != -1)
    {
        bias = tzi.Bias * -1;
    }
    return bias;
}
