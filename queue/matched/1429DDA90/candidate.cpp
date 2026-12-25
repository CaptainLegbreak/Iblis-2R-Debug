// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001429DD620(void*);   // 0x00000001429DD620
int sub_00000001429DD780(void*, int);   // 0x00000001429DD780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DDA90
int sub_00000001429DDA90(void* pArg1)
{
    int nLocal1 = sub_00000001429DD620(pArg1);
    if (nLocal1 >= 32 && nLocal1 <= 246)
        return nLocal1 - 139;
    else if (nLocal1 >= 247 && nLocal1 <= 250)
    {
        int nLocal2 = (nLocal1 - 247) * 256;
        return nLocal2 + sub_00000001429DD620(pArg1) + 108;
    }
    else if (nLocal1 >= 251 && nLocal1 <= 254)
    {
        int nLocal3 = -(nLocal1 - 251) * 256;
        return nLocal3 - sub_00000001429DD620(pArg1) - 108;
    }
    else if (nLocal1 == 28)
        return sub_00000001429DD780(pArg1, 2);
    else if (nLocal1 == 29)
        return sub_00000001429DD780(pArg1, 4);
    do
    {
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x4AB), 0));
    } while (0);
    return 0;
}
