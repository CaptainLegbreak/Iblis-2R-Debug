// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EC0B0;
struct Object_1443EC0B0_1;
struct Object_1443EC0B0_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0xC];
    Object_1443EC0B0* p10;                  // 0x10
};
struct Object_1443EC0B0
{
    char _unk0x00[0xA8];
};

extern char g_0000000149CB42A0[];   // 0x0000000149CB42A0
extern char g_0000000149CB4338[];   // 0x0000000149CB4338
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001443EC0B0
void* sub_00000001443EC0B0(Object_1443EC0B0_1* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1 = *pArg2;
    Object_1443EC0B0* pLocal2 = &pArg1->p10[(unsigned long long)nLocal1];
    (void)(nLocal1 < pArg1->n00 || (_wassert((const wchar_t*)g_0000000149CB4338, (const wchar_t*)g_0000000149CB42A0, 32), 0));
    ++nLocal1;
    if (nLocal1 >= pArg1->n00)
        nLocal1 -= pArg1->n00;
    *pArg2 = nLocal1;
    return pLocal2;
}
