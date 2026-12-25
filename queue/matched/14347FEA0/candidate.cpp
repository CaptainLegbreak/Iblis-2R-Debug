// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347FEA0;
struct Object_14347FEA0_1;
struct Object_14347FEA0_2;
struct Object_14347FEA0_2
{
    virtual void* Slot0(int);
};
struct Object_14347FEA0_1
{
    virtual void* Slot0(int);
};
struct Object_14347FEA0
{
    Object_14347FEA0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};

extern Object_14347FEA0 g_000000014B079E30[];   // 0x000000014B079E30
extern Object_14347FEA0_2* g_000000014B079EF0;   // 0x000000014B079EF0
extern char g_000000014B079EF8[];   // 0x000000014B079EF8
void sub_0000000143403270(void*);   // 0x0000000143403270

// 0x000000014347FEA0
unsigned char sub_000000014347FEA0()
{
    for (int nLocal1 = 0; nLocal1 < 12; ++nLocal1)
    {
        Object_14347FEA0* pLocal2 = &g_000000014B079E30[nLocal1];
        Object_14347FEA0_1* pLocal3 = pLocal2->p00;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
        pLocal2->p00 = nullptr;
        sub_0000000143403270(&pLocal2->n08);
    }
    Object_14347FEA0_2* pLocal5 = g_000000014B079EF0;
    void* pLocal6;
    if (pLocal5)
        pLocal6 = pLocal5->Slot0(1);
    else
        pLocal6 = nullptr;
    g_000000014B079EF0 = nullptr;
    sub_0000000143403270(g_000000014B079EF8);
    return 1;
}
