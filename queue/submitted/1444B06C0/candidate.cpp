// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444B06C0;
struct Object_1444B06C0_1;
struct Object_1444B06C0_1
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    int n10;                                // 0x10
};
struct Object_1444B06C0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    int n10;                                // 0x10
};

extern char g_0000000149CB9F10[];   // 0x0000000149CB9F10
extern char g_0000000149CB9FB0[];   // 0x0000000149CB9FB0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void sub_00000001444B0610(void*, void*, int, void*);   // 0x00000001444B0610

// 0x00000001444B06C0
void sub_00000001444B06C0(Object_1444B06C0* pArg1, Object_1444B06C0_1* pArg2, void* pArg3)
{
    (void)(pArg1->n10 == pArg2->n10 || (_wassert((const wchar_t*)g_0000000149CB9FB0, (const wchar_t*)g_0000000149CB9F10, 370), 0));
    sub_00000001444B0610((void*)(pArg1->n00 + pArg2->n00), (void*)(pArg1->n08 + pArg2->n08), pArg1->n10 + 1, pArg3);
}
