// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14357A500;
struct Object_14357A500_1;
struct Object_14357A500_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x9F];
};
struct Object_14357A500
{
    char _unk0x00[0x20];
    Object_14357A500_1* p20;                // 0x20
    unsigned int n28;                       // 0x28
};

extern char g_000000014821C64F[];   // 0x000000014821C64F
extern char g_000000014821C657[];   // 0x000000014821C657
extern char g_000000014821C662[];   // 0x000000014821C662
extern char g_000000014821C663[];   // 0x000000014821C663
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014357A500
void* sub_000000014357A500(Object_14357A500* pArg1, void* pArg2)
{
    if (pArg1->n28 == 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_build_info.cpp", 25, (char const*)"Build info has no entries, cannot get an active entry.");
        return nullptr;
    }
    Object_14357A500_1* pLocal1 = nullptr;
    if (bcIsStrNullOrEmpty((char*)pArg2))
    {
        void* pLocal2 = pArg1->p20[0].p00 ? pArg1->p20[0].p00 : g_000000014821C64F;
        for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n28; ++nLocal3)
        {
            Object_14357A500_1* pLocal4 = &pArg1->p20[(unsigned long long)nLocal3];
            void* pLocal5 = pLocal4->p00 ? pLocal4->p00 : g_000000014821C657;
            if (!sub_0000000140362490(pLocal5, pLocal2))
            {
                if (0 != 1)
                    LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_build_info.cpp", 44, (char const*)"Build info has multiple products, but no product was specified.");
                return nullptr;
            }
            if (pLocal4->n10)
                pLocal1 = pLocal4;
        }
    }
    else
    {
        for (unsigned int nLocal6 = 0; nLocal6 < pArg1->n28; ++nLocal6)
        {
            Object_14357A500_1* pLocal7 = &pArg1->p20[(unsigned long long)nLocal6];
            void* pLocal8 = pLocal7->p00 ? pLocal7->p00 : g_000000014821C662;
            if (pLocal7->n10 && sub_0000000140362490(pLocal8, pArg2))
            {
                pLocal1 = pLocal7;
                break;
            }
        }
    }
    if (!pLocal1 && 0 != 1)
        LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_build_info.cpp", 68, (char const*)"No build info entry found for product: %s", pArg2 ? pArg2 : g_000000014821C663);
    return pLocal1;
}
