// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001481EC7DA[];   // 0x00000001481EC7DA
extern void* g_000000014B079BC0;   // 0x000000014B079BC0
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_0000000143426AC0(void*);   // 0x0000000143426AC0
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
bool sub_000000014345B550();   // 0x000000014345B550
void sub_000000014345B670(void*, void*);   // 0x000000014345B670
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143AFC0CC(void*);   // 0x0000000143AFC0CC

// 0x000000014345B750
void sub_000000014345B750(int* pArg1)
{
    (void)(!g_000000014B079BC0 || (_wassert((wchar_t const*)L"gTimeZoneFilesDirectory == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\putil.cpp", 0x552), 0));
    sub_0000000143434BB0(17, (void*)sub_000000014345B550);
    void* pLocal1 = sub_00000001433D7BB0((void*)64);
    g_000000014B079BC0 = pLocal1 ? sub_0000000143426AC0(pLocal1) : nullptr;
    if (!g_000000014B079BC0)
    {
        *pArg1 = 7;
        return;
    }
    void* pLocal2 = sub_0000000143AFC0CC((void*)"ICU_TIMEZONE_FILES_DIR");
    if (!pLocal2)
        pLocal2 = g_00000001481EC7DA;
    sub_000000014345B670(pLocal2, pArg1);
}
