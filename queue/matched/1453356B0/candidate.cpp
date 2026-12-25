// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145333280;
struct Object_1453356B0;
struct Object_1453356B0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_145333280
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual bool Slot7(void*, void*, void*, int, void*, int);
};

extern int g_00000001493D60E4;   // 0x00000001493D60E4
extern int g_00000001493D60E8;   // 0x00000001493D60E8
extern char g_00000001493D60EC[];   // 0x00000001493D60EC
extern char g_00000001493D6220[];   // 0x00000001493D6220
extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
bool sub_00000001453354F0();   // 0x00000001453354F0

// 0x00000001453356B0
unsigned char sub_00000001453356B0(unsigned char* pArg1, void* pArg2)
{
    if (!sub_00000001453354F0())
        return 0;
    Object_1453356B0 tLocal2;
    for (unsigned int nLocal1 = 0; nLocal1 < 256; ++nLocal1)
    {
        tLocal2.an00[(unsigned long long)nLocal1] = pArg1[(unsigned long long)(256 - nLocal1 - 1)];
    }
    bool bLocal3 = g_000000014B89C070->Slot7(&tLocal2, pArg2, g_00000001493D6220, g_00000001493D60E4, g_00000001493D60EC, g_00000001493D60E8);
    return bLocal3;
}
