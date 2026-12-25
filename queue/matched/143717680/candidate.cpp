// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern long long g_000000014824CEC8;   // 0x000000014824CEC8
extern void* g_000000014824CED8;   // 0x000000014824CED8
extern char g_0000000149AEAB70[];   // 0x0000000149AEAB70
extern char g_0000000149AEAC10[];   // 0x0000000149AEAC10
extern char g_0000000149AEAC98[];   // 0x0000000149AEAC98
extern char g_0000000149AEACB0[];   // 0x0000000149AEACB0
extern char g_0000000149AEAD50[];   // 0x0000000149AEAD50
void* sub_0000000143718650(void*);   // 0x0000000143718650
void* sub_0000000143718940(void*, void*);   // 0x0000000143718940
void* sub_00000001437189C0(void*, void*);   // 0x00000001437189C0
void* sub_00000001437195B0(void*, void*, void*);   // 0x00000001437195B0
void* sub_0000000143719640(void*, void*);   // 0x0000000143719640
void* sub_0000000143719700(void*, void*, void*);   // 0x0000000143719700
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143717680
void* sub_0000000143717680(void* pArg1, unsigned long long nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    long long nLocal2 = (long long)sub_00000001437189C0(pArg3, (void*)8);
    unsigned long long nLocal3 = 32;
    long long nLocal4 = (long long)sub_00000001437189C0((void*)(nLocal2 + nArg2 + nLocal3), (void*)nArg2);
    long long nLocal5 = nLocal2 != 0 && nArg2 > 8 ? nLocal4 : nLocal2;
    void* pLocal6 = sub_0000000143719640(pLocal1, (void*)nLocal5);
    (void)((long long)g_000000014824CED8 + g_000000014824CEC8 == 32 || (_wassert((wchar_t const*)g_0000000149AEAC10, (wchar_t const*)g_0000000149AEAB70, 0x496), 0));
    if (pLocal6)
    {
        long long nLocal7 = (long long)sub_0000000143718650(pLocal6);
        long long nLocal8 = (long long)sub_0000000143718940((void*)nLocal7, (void*)nArg2);
        unsigned long long nLocal9 = nLocal8 - nLocal7;
        if (nLocal9 != 0 && nLocal9 < nLocal3)
        {
            unsigned long long nLocal10 = nLocal3 - nLocal9;
            unsigned long long nLocal11 = nLocal10 > nArg2 ? nLocal10 : nArg2;
            long long nLocal12 = nLocal8 + nLocal11;
            nLocal8 = (long long)sub_0000000143718940((void*)nLocal12, (void*)nArg2);
            nLocal9 = nLocal8 - nLocal7;
        }
        if (nLocal9 != 0)
        {
            (void)(nLocal9 >= nLocal3 && g_0000000149AEAC98 || (_wassert((wchar_t const*)g_0000000149AEAD50, (wchar_t const*)g_0000000149AEACB0, 0x4AE), 0));
            pLocal6 = sub_00000001437195B0(pLocal1, pLocal6, (void*)nLocal9);
        }
    }
    return sub_0000000143719700(pLocal1, pLocal6, (void*)nLocal2);
}
