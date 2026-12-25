// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143853490;
struct Object_143853490_1;
struct Object_143853490_2;
struct Object_143853490_2
{
    virtual void* Slot0(int);
};
struct Object_143853490_1
{
    virtual void* Slot0(int);
};
struct Object_143853490
{
    void* p00;                              // 0x00
    Object_143853490_1* p08;                // 0x08
    Object_143853490_2* p10;                // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_00000001482CEB18[];   // 0x00000001482CEB18
void sub_0000000140886B70(void*);   // 0x0000000140886B70

// 0x0000000143853490
void sub_0000000143853490(Object_143853490* pArg1)
{
    pArg1->p00 = g_00000001482CEB18;
    Object_143853490_1* pLocal1 = pArg1->p08;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    Object_143853490_2* pLocal3 = pArg1->p10;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = pLocal3->Slot0(1);
    else
        pLocal4 = nullptr;
    sub_0000000140886B70(&pArg1->n18);
}
