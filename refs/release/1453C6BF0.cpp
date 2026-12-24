// Starting point from Iblis-2R, Release 0x14132EDD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Written by port/gen2.py from the disassembly.

struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

// 0x00000001453C6BF0
void* sub_00000001453C6BF0(void* pThis, void* pOut)
{
    sub_00000001403353E0((String_1400357E0*)pOut, "classic.protocol.ErrorInfo", 26);
    return pOut;
}
