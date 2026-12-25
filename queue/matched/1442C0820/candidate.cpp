// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C0820;
struct Object_1442C0820
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    int n28;                                // 0x28
};

extern char g_0000000149CAA0C0[];   // 0x0000000149CAA0C0
extern char g_0000000149CAA150[];   // 0x0000000149CAA150
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void sub_00000001442C0740(void*, int);   // 0x00000001442C0740
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442C0820
int sub_00000001442C0820(Object_1442C0820* pArg1)
{
    sub_00000001442C0740(pArg1, 1);
    (void)(pArg1->n08 <= 1 || (_wassert((const wchar_t*)g_0000000149CAA150, (const wchar_t*)g_0000000149CAA0C0, 88), 0));
    return pArg1->n28 == 0 ? 1 : 0;
}
