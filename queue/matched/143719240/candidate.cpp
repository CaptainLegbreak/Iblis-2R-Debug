// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143719240;
struct Object_143719240
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

extern long long g_000000014824CEC8;   // 0x000000014824CEC8
extern char g_0000000149AE8BB8[];   // 0x0000000149AE8BB8
extern char g_0000000149AE8BE0[];   // 0x0000000149AE8BE0
extern char g_0000000149AE8C80[];   // 0x0000000149AE8C80
void* sub_0000000143718450(void*);   // 0x0000000143718450
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001437184F0(void*);   // 0x00000001437184F0
void* sub_0000000143718780(void*);   // 0x0000000143718780
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000143719240
void* sub_0000000143719240(Object_143719240* pArg1, void* pArg2)
{
    (void)(!sub_00000001437184F0(pArg1) && g_0000000149AE8BB8 || (_wassert((const wchar_t*)g_0000000149AE8C80, (const wchar_t*)g_0000000149AE8BE0, 671), 0));
    pArg1->n08 = (long long)sub_0000000143718450(pArg2) + g_000000014824CEC8 + pArg1->n08;
    sub_0000000143718780(pArg1);
    return pArg1;
}
