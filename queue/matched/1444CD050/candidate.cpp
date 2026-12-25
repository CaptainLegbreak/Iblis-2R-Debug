// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CD050;
struct Object_1444CD050_1;
struct Object_1444CD050_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1444CD050* p10;                  // 0x10
};
struct Object_1444CD050
{
    char _unk0x00[0xA8];
};

extern char g_0000000149CBC630[];   // 0x0000000149CBC630
extern char g_0000000149CBC6D0[];   // 0x0000000149CBC6D0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001444CD050
void* sub_00000001444CD050(Object_1444CD050_1* pArg1, int* pArg2)
{
    int nLocal1 = *pArg2;
    Object_1444CD050* pLocal2 = &pArg1->p10[nLocal1];
    (void)(nLocal1 < pArg1->n00 || (_wassert((const wchar_t*)g_0000000149CBC6D0, (const wchar_t*)g_0000000149CBC630, 26), 0));
    ++nLocal1;
    if (nLocal1 >= pArg1->n00)
        nLocal1 -= pArg1->n00;
    *pArg2 = nLocal1;
    return pLocal2;
}
