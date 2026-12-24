// Starting point from Iblis-2R, Release 0x1413858A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Written by port/gen2.py from the disassembly.

struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

// 0x0000000145565230
void* sub_0000000145565230(void* pThis, void* pOut)
{
    sub_00000001403353E0((String_1400357E0*)pOut, "classic.protocol.v1.game_proxy.AddressInfo", 42);
    return pOut;
}
