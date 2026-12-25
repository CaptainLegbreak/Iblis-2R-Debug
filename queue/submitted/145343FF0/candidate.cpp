// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145343FF0;
struct Object_145343FF0_1;
struct Object_145343FF0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
};
struct Object_145343FF0
{
    Object_145343FF0_1* p00;                // 0x00
    char _unk0x08[0x2C];
    int n34;                                // 0x34
};

extern char g_0000000149CF76E0[];   // 0x0000000149CF76E0
extern char g_0000000149CF77D8[];   // 0x0000000149CF77D8
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000145343FF0
void* sub_0000000145343FF0(Object_145343FF0* pArg1, int* pArg2)
{
    (void)(pArg1 || (_wassert((const wchar_t*)g_0000000149CF77D8, (const wchar_t*)g_0000000149CF76E0, 787), 0));
    for (int nLocal1 = *pArg2 + 1; nLocal1 < pArg1->n34; ++nLocal1)
    {
        if (pArg1->p00[nLocal1].n00 >= 0)
        {
            *pArg2 = nLocal1;
            return &pArg1->p00[nLocal1];
        }
    }
    return nullptr;
}
