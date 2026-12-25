#include <malloc.h>
#include <string.h>

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int nCodePage, unsigned long dwFlags, const char* szMulti, int nMulti, wchar_t* szWide, int nWide);

struct Target_143362DD0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(const wchar_t* szWide);
};

// 0x0000000143362DD0
void sub_0000000143362DD0(void* pUnused, Target_143362DD0* pTarget, const char* szName)
{
    const char* pName = szName;
    if (pName)
    {
        int nSize = (int)(strlen(pName) + 1);
        wchar_t* pWide = (wchar_t*)_alloca(nSize * sizeof(wchar_t));
        if (MultiByteToWideChar(0xFDE9, 8, pName, nSize, pWide, nSize) == 0)
            return;
        pTarget->Slot6(pWide);
    }
}
