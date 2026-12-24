// Starting point from Iblis-2R, Release 0x141384050 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* __cdecl memset(void* pDst, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)

struct Triple_141384050 { void* a; void* b; void* c; };
struct Obj_141384050 { void* p0; char* pText; unsigned long long nLength; char pad18[0x18]; int nFlags; int pad34; Triple_141384050 tState; void Reset(); };

// 0x00000001455630F0
void Obj_141384050::Reset()
{
    if (nFlags & 0x1F)
        memset(&tState, 0, sizeof(tState));
    memset(&nFlags, 0, sizeof(nFlags));
    *pText = 0;
    nLength = 0;
}
