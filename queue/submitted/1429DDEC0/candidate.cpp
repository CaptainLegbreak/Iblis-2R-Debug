// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD750;
struct Object_1429DDEC0;
struct Object_1429DDEC0_1;
struct Object_1429DDEC0_1
{
    void* _unk0x00[2];
};
struct Object_1429DDEC0
{
    void* _unk0x00[2];
};

bool sub_00000001429DD620(void*);   // 0x00000001429DD620
void sub_00000001429DD6C0(void*, int);   // 0x00000001429DD6C0
void sub_00000001429DD750(Object_1429DD750*, int);   // 0x00000001429DD750
int sub_00000001429DD780(void*, int);   // 0x00000001429DD780
void* sub_00000001429DD8B0(void*, void*, int, int);   // 0x00000001429DD8B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DDEC0
void* sub_00000001429DDEC0(Object_1429DDEC0_1* pArg1, Object_1429DD750* pArg2, int nArg3)
{
    sub_00000001429DD6C0(pArg2, 0);
    int nLocal1 = sub_00000001429DD780(pArg2, 2);
    int nLocal2 = sub_00000001429DD620(pArg2);
    do
    {
        (void)(nArg3 >= 0 && nArg3 < nLocal1 || (_wassert((wchar_t const*)L"i >= 0 && i < count", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x4E1), 0));
    } while (0);
    do
    {
        (void)(nLocal2 >= 1 && nLocal2 <= 4 || (_wassert((wchar_t const*)L"offsize >= 1 && offsize <= 4", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x4E2), 0));
    } while (0);
    sub_00000001429DD750(pArg2, nArg3 * nLocal2);
    int nLocal3 = sub_00000001429DD780(pArg2, nLocal2);
    int nLocal4 = sub_00000001429DD780(pArg2, nLocal2);
    Object_1429DDEC0 tLocal5;
    Object_1429DDEC0_1 tLocal6;
    tLocal6 = *(Object_1429DDEC0_1*)sub_00000001429DD8B0(&tLocal5, pArg2, (nLocal1 + 1) * nLocal2 + nLocal3 + 2, nLocal4 - nLocal3);
    *pArg1 = tLocal6;
    return pArg1;
}
