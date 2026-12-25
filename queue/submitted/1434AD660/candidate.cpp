// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AD660;
struct Object_1434AD660_1;
struct Object_1434AD660_1
{
    virtual void* Slot0(int);
};
struct Object_1434AD660
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    Object_1434AD660_1* p50;                // 0x50
    unsigned char n58;                      // 0x58
};

extern char g_00000001481F6278[];   // 0x00000001481F6278
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_000000014347AB80(void*);   // 0x000000014347AB80

// 0x00000001434AD660
void sub_00000001434AD660(Object_1434AD660* pArg1)
{
    pArg1->p00 = g_00000001481F6278;
    Object_1434AD660_1* pLocal1 = pArg1->p50;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    pArg1->p50 = nullptr;
    sub_00000001433DA3A0(&pArg1->n58);
    sub_000000014347AB80(pArg1);
}
