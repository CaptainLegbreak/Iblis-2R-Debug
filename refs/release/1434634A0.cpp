// Starting point from Iblis-2R, Release 0x140A7B670 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Source_140A7B670 { virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void* Slot3(); };
// 0x00000001434634A0
void* sub_00000001434634A0(Source_140A7B670* pSource, void* pUnused, int* pState, int* pResult)
{
    if (*pResult > 0)
        return nullptr;
    if (*pState == 0)
    {
        *pState = 1;
        return nullptr;
    }
    void* pValue = pSource->Slot3();
    *pResult = pValue == nullptr ? 7 : -126;
    return pValue;
}
