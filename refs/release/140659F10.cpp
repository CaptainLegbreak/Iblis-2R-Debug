// Starting point from Iblis-2R, Release 0x1400CFEA0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) unsigned long long __stdcall GetTickCount64();
struct Object_00000001400CFEA0 { char pad0[0x138]; long long nNextTick; };
void sub_00000001406575D0(Object_00000001400CFEA0* pObject, int nFlags);   // 0x00000001406575D0

// 0x0000000140659F10
bool sub_0000000140659F10(Object_00000001400CFEA0* pObject)
{
    if ((long long)GetTickCount64() > pObject->nNextTick)
    {
        sub_00000001406575D0(pObject, 0);
        pObject->nNextTick = GetTickCount64() + 500;
    }
    return true;
}
