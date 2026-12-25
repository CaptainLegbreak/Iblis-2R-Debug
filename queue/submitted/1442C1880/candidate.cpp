// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C1880;
struct Object_1442C1880
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern char g_0000000149CAA3D0[];   // 0x0000000149CAA3D0
extern char g_0000000149CAA478[];   // 0x0000000149CAA478
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442C1910(void*);   // 0x00000001442C1910
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442C1880
int sub_00000001442C1880(Object_1442C1880* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)g_0000000149CAA478, (const wchar_t*)g_0000000149CAA3D0, 17), 0));
    sub_00000001442C1910(pArg1);
    pArg1->n00 = 16;
    pArg1->p08 = sub_00000001442BA5D0((void*)(long long)pArg1->n00, (void*)24);
    return !pArg1->p08 ? 1 : 0;
}
