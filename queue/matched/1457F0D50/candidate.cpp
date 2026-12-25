// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F0D50;
struct Object_1457F0D50_1;
struct Object_1457F0D50_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1457F0D50
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1457F0D50_1* p10;                // 0x10
    void* p18;                              // 0x18
};

extern char g_00000001494AC9F0[];   // 0x00000001494AC9F0

// 0x00000001457F0D50
void* sub_00000001457F0D50(Object_1457F0D50* pArg1, int nArg2, Object_1457F0D50_1* pArg3, unsigned char nArg4)
{
    pArg1->p00 = g_00000001494AC9F0;
    pArg1->n08 = nArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = nullptr;
    if (pArg1->p10 && nArg4)
        pArg1->p10->Slot1();
    return pArg1;
}
