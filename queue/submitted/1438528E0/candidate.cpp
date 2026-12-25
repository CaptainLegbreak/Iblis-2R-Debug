// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438528E0;
struct Object_1438528E0_1;
struct Object_1438528E0_2;
struct Object_1438528E0_2
{
    virtual void* Slot0(int);
};
struct Object_1438528E0_1
{
    virtual void* Slot0(int);
};
struct Object_1438528E0
{
    void* p00;                              // 0x00
    Object_1438528E0_2* p08;                // 0x08
    Object_1438528E0_1* p10;                // 0x10
};

extern char g_00000001482CEB00[];   // 0x00000001482CEB00

// 0x00000001438528E0
void sub_00000001438528E0(Object_1438528E0* pArg1)
{
    pArg1->p00 = g_00000001482CEB00;
    Object_1438528E0_1* pLocal1 = pArg1->p10;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    Object_1438528E0_2* pLocal3 = pArg1->p08;
    void* pLocal4;
    if (pLocal3)
    {
        pLocal4 = pLocal3->Slot0(1);
        return;
    }
    pLocal4 = nullptr;
}
