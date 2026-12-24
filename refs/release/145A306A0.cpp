// Starting point from Iblis-2R, Release 0x14149A5D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Written by port/gen2.py from the disassembly.

struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

// 0x0000000145A306A0
void* sub_0000000145A306A0(void* pThis, void* pOut)
{
    sub_00000001403353E0((String_1400357E0*)pOut, "Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric", 59);
    return pOut;
}
