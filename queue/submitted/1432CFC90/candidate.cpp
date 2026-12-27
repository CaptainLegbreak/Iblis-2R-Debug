// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct pmMemoryInfo;
struct DXGI_ADAPTER_DESC1;
struct Object_1432CFC90_2;
struct Object_1432CFC90_3;
struct Object_1432CFC90_3
{
    char _unk0x00;
};
struct Object_1432CFC90_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(void*);
};
struct DXGI_ADAPTER_DESC1
{
    char _unk0x00[0x110];
    void* DedicatedVideoMemory;             // 0x110
    char _unk0x118[0x8];
    void* SharedSystemMemory;               // 0x120
    char _unk0x128[0x18];
};
struct pmMemoryInfo
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
};

void sub_00000001432D9440(void*, void*, void*);   // 0x00000001432D9440
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432CFC90
void* sub_00000001432CFC90(void* pArg1, pmMemoryInfo* pArg2, Object_1432CFC90_2* adapter, void* local, void* nonLocal, unsigned char uma)
{
    pmMemoryInfo info = {};
    DXGI_ADAPTER_DESC1 adapterDesc1;
    adapter->Slot10(&adapterDesc1);
    if (uma)
    {
        info.p00 = adapterDesc1.SharedSystemMemory;
        info.p18 = nullptr;
    }
    else
    {
        info.p00 = adapterDesc1.DedicatedVideoMemory;
        info.p18 = adapterDesc1.SharedSystemMemory;
    }
    Object_1432CFC90_3 tLocal3 = {};
    unsigned char nLocal4;
    sub_00000001432D9440(&nLocal4, &info, local);
    sub_00000001432D9440(&nLocal4, &info.p18, nonLocal);
    *pArg2 = info;
    return pArg2;
}
