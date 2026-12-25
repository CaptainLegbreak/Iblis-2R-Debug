// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C1910;
struct Object_1442C1910_1;
struct Object_1442C1910_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
};
struct Object_1442C1910
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1442C1910_1* p08;                // 0x08
};

extern char g_0000000149CAA4A0[];   // 0x0000000149CAA4A0
extern char g_0000000149CAA548[];   // 0x0000000149CAA548
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001442C1910
void sub_00000001442C1910(Object_1442C1910* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)g_0000000149CAA548, (wchar_t const*)g_0000000149CAA4A0, 30), 0));
    for (int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
        sub_00000001442BA720(pArg1->p08[nLocal1].p00);
        pArg1->p08[nLocal1].p00 = nullptr;
    }
    sub_00000001442BA720(pArg1->p08);
    pArg1->p08 = nullptr;
}
