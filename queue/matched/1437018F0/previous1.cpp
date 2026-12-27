// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetTimeZoneInformation(void*);
struct Object_1437018F0;
struct Object_1437018F0
{
    int n00;                            // 0x00
    char _unk0x04[0xAC];
};


// 0x00000001437018F0
int sub_00000001437018F0()
{
    int nLocal1 = 0;
    Object_1437018F0 tLocal3;
    int nLocal2 = GetTimeZoneInformation(&tLocal3);
    if (nLocal2 != -1)
    {
        nLocal1 = tLocal3.n00 * -1;
    }
    return nLocal1;
}
