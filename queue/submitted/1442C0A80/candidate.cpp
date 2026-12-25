// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C0A80;
struct Object_1442C0A80_1;
struct Object_1442C0A80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
};
struct Object_1442C0A80
{
    Object_1442C0A80_1* p00;                // 0x00
    int n08;                                // 0x08
};

extern char g_0000000149CAA250[];   // 0x0000000149CAA250
extern char g_0000000149CAA2E0[];   // 0x0000000149CAA2E0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001442C0340(void*, void*);   // 0x00000001442C0340
int sub_00000001442C0430(void*);   // 0x00000001442C0430
int sub_00000001442C0460(void*);   // 0x00000001442C0460
void sub_00000001442C0740(void*, int);   // 0x00000001442C0740
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442C0A80
int sub_00000001442C0A80(Object_1442C0A80* pArg1)
{
    if (pArg1->p00)
    {
        sub_00000001442C0740(pArg1, 0);
        sub_00000001442C0340(pArg1->p00->p30, nullptr);
        sub_00000001442C0430(&pArg1->p00->n00);
        sub_00000001442C0460(&pArg1->p00->n28);
        sub_00000001442BA720(pArg1->p00);
        pArg1->p00 = nullptr;
    }
    if (pArg1->n08 != 0)
    {
        _wassert((const wchar_t*)g_0000000149CAA2E0, (const wchar_t*)g_0000000149CAA250, 158);
        return 0;
    }
}
