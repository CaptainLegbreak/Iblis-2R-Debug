// Starting point from Iblis-2R, Release 0x140A731C0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct CRITICAL_SECTION { char aData[0x28]; };
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);

extern char g_0000000141E36E08[];
extern CRITICAL_SECTION g_0000000141E36E10;
void sub_0000000140A68B20(void* pLock);

struct Device_0000000140A731C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Finish();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Release();
    virtual void Slot16();
    virtual void Reset();
};

// 0x0000000143478B70
void sub_0000000143478B70(Device_0000000140A731C0* pDevice)
{
    sub_0000000140A68B20(g_0000000141E36E08);
    pDevice->Release();
    pDevice->Reset();
    LeaveCriticalSection(&g_0000000141E36E10);
    pDevice->Finish();
}
