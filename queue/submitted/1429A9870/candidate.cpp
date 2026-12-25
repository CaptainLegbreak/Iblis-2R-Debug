// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429A9870;
struct Object_1429A9870
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

int sub_000000014299E670(unsigned char*, long long, int);   // 0x000000014299E670
int sub_000000014299E710(void*, void*, int);   // 0x000000014299E710
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A9870
int sub_00000001429A9870(Object_1429A9870* pArg1, int nArg2)
{
    nArg2 >= 0 && nArg2 <= 7 || (_wassert(L"n >= 0 && n <= 7", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1395), 0);
    int nLocal1 = pArg1->n08;
    nLocal1 = sub_000000014299E710((void*)"#RESIZE", 0, nLocal1);
    nLocal1 = sub_000000014299E670((unsigned char*)(&nArg2), 4, nLocal1);
    return nLocal1;
}
