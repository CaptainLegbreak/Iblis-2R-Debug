// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1454CF550;
struct Object_1454CF550_1;
struct Object_1454CF550_2;
struct Object_1454CF550_2
{
    virtual void* Slot0(int);
};
struct Object_1454CF550_1
{
    virtual void* Slot0(int);
};
struct Object_1454CF550
{
    virtual void* Slot0(int);
};

extern Object_1454CF550* g_000000014B89CCD0;   // 0x000000014B89CCD0
extern Object_1454CF550_1* g_000000014B89CCD8;   // 0x000000014B89CCD8
extern Object_1454CF550_2* g_000000014B89CCE0;   // 0x000000014B89CCE0

// 0x00000001454CF550
void sub_00000001454CF550()
{
    Object_1454CF550* pLocal1 = g_000000014B89CCD0;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    Object_1454CF550_1* pLocal3 = g_000000014B89CCD8;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = pLocal3->Slot0(1);
    else
        pLocal4 = nullptr;
    Object_1454CF550_2* pLocal5 = g_000000014B89CCE0;
    void* pLocal6;
    if (pLocal5)
    {
        pLocal6 = pLocal5->Slot0(1);
        return;
    }
    pLocal6 = nullptr;
}
