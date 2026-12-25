// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD750;
struct Object_1429DD980;
struct Object_1429DD980_1;
struct Object_1429DD980_1
{
    void* _unk0x00[2];
};
struct Object_1429DD980
{
    void* _unk0x00[2];
};
struct Object_1429DD750
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

bool sub_00000001429DD620(void*);   // 0x00000001429DD620
void sub_00000001429DD750(Object_1429DD750*, int);   // 0x00000001429DD750
int sub_00000001429DD780(void*, int);   // 0x00000001429DD780
void* sub_00000001429DD8B0(void*, void*, int, int);   // 0x00000001429DD8B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DD980
void* sub_00000001429DD980(Object_1429DD980_1* pArg1, Object_1429DD750* pArg2)
{
    int nLocal1 = pArg2->n08;
    int nLocal2 = sub_00000001429DD780(pArg2, 2);
    if (nLocal2 != 0)
    {
        int nLocal3 = sub_00000001429DD620(pArg2);
        do
        {
            (void)(nLocal3 >= 1 && nLocal3 <= 4 || (_wassert((wchar_t const*)L"offsize >= 1 && offsize <= 4", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x49C), 0));
        } while (0);
        sub_00000001429DD750(pArg2, nLocal3 * nLocal2);
        sub_00000001429DD750(pArg2, sub_00000001429DD780(pArg2, nLocal3) - 1);
    }
    Object_1429DD980 tLocal4;
    Object_1429DD980_1 tLocal5;
    tLocal5 = *(Object_1429DD980_1*)sub_00000001429DD8B0(&tLocal4, pArg2, nLocal1, pArg2->n08 - nLocal1);
    *pArg1 = tLocal5;
    return pArg1;
}
