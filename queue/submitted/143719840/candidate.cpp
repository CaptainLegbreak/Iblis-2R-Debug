// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143718450;
struct Object_143718530;
struct Object_143719840;
struct Object_143719840
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern char g_0000000149AE95C0[];   // 0x0000000149AE95C0
extern char g_0000000149AE95E0[];   // 0x0000000149AE95E0
extern char g_0000000149AE9680[];   // 0x0000000149AE9680
extern char g_0000000149AE9708[];   // 0x0000000149AE9708
extern char g_0000000149AE9720[];   // 0x0000000149AE9720
extern char g_0000000149AE9740[];   // 0x0000000149AE9740
extern char g_0000000149AE97E0[];   // 0x0000000149AE97E0
extern char g_0000000149AE9848[];   // 0x0000000149AE9848
void* sub_0000000143718450(Object_143718450*);   // 0x0000000143718450
void* sub_0000000143718530(Object_143718530*);   // 0x0000000143718530
void* sub_00000001437185B0(void*);   // 0x00000001437185B0
void* sub_0000000143718630(void*);   // 0x0000000143718630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143719840
void sub_0000000143719840(void* pArg1, void* pArg2, int nArg3, Object_143719840* pArg4)
{
    Object_143718530* pLocal1 = (Object_143718530*)sub_0000000143718630(pArg1);
    Object_143719840* pLocal2 = pArg4;
    int nLocal3 = (int)(long long)sub_00000001437185B0(pLocal1) ? 1 : 0;
    int nLocal4 = (int)(long long)sub_0000000143718530(pLocal1) ? 1 : 0;
    void* pLocal5 = sub_0000000143718450((Object_143718450*)pLocal1);
    int nLocal6 = 0;
    (void)(pLocal2->n00 == nLocal3 && g_0000000149AE95C0 || (_wassert((wchar_t const*)g_0000000149AE9680, (wchar_t const*)g_0000000149AE95E0, 837), 0));
    if (pLocal2->n00 != nLocal3 || !g_0000000149AE9708)
        --nLocal6;
    (void)(pArg2 == pLocal5 && g_0000000149AE9720 || (_wassert((wchar_t const*)g_0000000149AE97E0, (wchar_t const*)g_0000000149AE9740, 838), 0));
    if (pArg2 != pLocal5 || !g_0000000149AE9848)
        --nLocal6;
    pLocal2->n00 = nLocal4;
    pLocal2->n04 += nLocal6;
}
