// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001429DD620(void*);   // 0x00000001429DD620
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DD780
int sub_00000001429DD780(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    do
    {
        (void)(nArg2 >= 1 && nArg2 <= 4 || (_wassert((const wchar_t*)L"n >= 1 && n <= 4", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x479), 0));
    } while (0);
    for (int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
    {
        int nLocal3 = nLocal1 << 8;
        nLocal1 = nLocal3 | sub_00000001429DD620(pArg1);
    }
    return nLocal1;
}
