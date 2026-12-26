// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14297F940_2;
struct Object_142980C80_2;
struct Object_142981640_3;
struct Object_142982060_3;
struct Object_142982AA0_3;
struct Object_142965410;
struct Object_142965410_1;
struct Object_142965410_2;
struct Object_142965410_3;
struct Object_142965410
{
    char _unk0x00[0x138];
    unsigned char a138[6544];
    int n1AC8;                          // 0x1AC8
    char _unk0x1ACC[0x8];
    unsigned char n1AD4;                // 0x1AD4
    char _unk0x1AD5[0x2B];
    int n1B00;                          // 0x1B00
    char _unk0x1B04[0x10C];
    int n1C10;                          // 0x1C10
};
struct Object_142965410_1
{
    unsigned short n00;                 // 0x00
};
struct Object_142965410_2
{
    double f00;                         // 0x00
};
struct Object_142965410_3
{
    double f00;                         // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014297F940(int, Object_14297F940_2*, float, int, int, void*, float, int);   // 0x000000014297F940
bool sub_00000001429802D0(int, void*, float, int, int, void*, float, int);   // 0x00000001429802D0
bool sub_0000000142980C80(int, Object_142980C80_2*, float, float, float, void*, float, int);   // 0x0000000142980C80
bool sub_0000000142981640(int, Object_142981640_3*, float, double, double, void*, float, int);   // 0x0000000142981640
bool sub_0000000142982060(int, Object_142982060_3*, float, void*, void*, void*, float, int);   // 0x0000000142982060
bool sub_0000000142982AA0(int, Object_142982AA0_3*, float, void*, void*, void*, float, int);   // 0x0000000142982AA0
void ClearActiveID();   // 0x00000001429A4650
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142965410
unsigned char sub_0000000142965410(int nArg1, int nArg2, Object_142965410_1* pArg3, float fArg4, Object_142965410_2* pArg5, Object_142965410_3* pArg6, void* pArg7, float fArg8, int nArg9)
{
    Object_142965410* pLocal1 = (Object_142965410*)GImGui_00000001434F0E50;
    if (pLocal1->n1AC8 == nArg1)
    {
        if (pLocal1->n1B00 == 1 && !pLocal1->a138[0])
        {
            ClearActiveID();
        }
        else
        {
            if (pLocal1->n1B00 == 2 && pLocal1->n1C10 == nArg1 && !pLocal1->n1AD4)
            {
                ClearActiveID();
            }
        }
    }
    if (pLocal1->n1AC8 != nArg1)
    {
        return 0;
    }
    switch (nArg2)
    {
    case 0:
    {
        int nLocal2 = (char)(*(unsigned char*)((char*)pArg3 + 0));
        unsigned char nLocal4 = (unsigned char)sub_000000014297F940(4, (Object_14297F940_2*)(&nLocal2), fArg4, (char)(pArg5 ? *(unsigned char*)((char*)pArg5 + 0) : (unsigned char)128), (char)(pArg6 ? *(unsigned char*)((char*)pArg6 + 0) : (unsigned char)127), (pArg7), fArg8, nArg9);
        if (nLocal4)
        {
            *(unsigned char*)((char*)pArg3 + 0) = *(unsigned char*)((char*)&nLocal2 + 0);
        }
        return (unsigned char)nLocal4;
    }
    case 1:
    {
        int nLocal5 = *(unsigned char*)((char*)pArg3 + 0);
        unsigned char nLocal7 = (unsigned char)sub_00000001429802D0(5, &nLocal5, fArg4, pArg5 ? *(unsigned char*)((char*)pArg5 + 0) : (unsigned char)0, pArg6 ? *(unsigned char*)((char*)pArg6 + 0) : (unsigned char)255, (pArg7), fArg8, nArg9);
        if (nLocal7)
        {
            *(unsigned char*)((char*)pArg3 + 0) = *(unsigned char*)((char*)&nLocal5 + 0);
        }
        return (unsigned char)nLocal7;
    }
    case 2:
    {
        int nLocal8 = (short)pArg3->n00;
        unsigned char nLocal10 = (unsigned char)sub_000000014297F940(4, (Object_14297F940_2*)(&nLocal8), fArg4, (pArg5 ? *(short*)pArg5 : (short)-32768), (short)(pArg6 ? *(unsigned short*)((char*)pArg6 + 0) : (unsigned short)32767), (pArg7), fArg8, nArg9);
        if (nLocal10)
        {
            pArg3->n00 = *(unsigned short*)((char*)&nLocal8 + 0);
        }
        return (unsigned char)nLocal10;
    }
    case 3:
    {
        int nLocal11 = pArg3->n00;
        unsigned char nLocal13 = (unsigned char)sub_00000001429802D0(5, &nLocal11, fArg4, pArg5 ? *(unsigned short*)((char*)pArg5 + 0) : (unsigned short)0, pArg6 ? *(unsigned short*)((char*)pArg6 + 0) : (unsigned short)65535, (pArg7), fArg8, nArg9);
        if (nLocal13)
        {
            pArg3->n00 = *(unsigned short*)((char*)&nLocal11 + 0);
        }
        return (unsigned char)nLocal13;
    }
    case 4:
        return (unsigned char)sub_000000014297F940(nArg2, (Object_14297F940_2*)pArg3, fArg4, pArg5 ? *(int*)((char*)pArg5 + 0) : (int)0x80000000, pArg6 ? *(int*)((char*)pArg6 + 0) : 0x7FFFFFFF, pArg7, fArg8, nArg9);
    case 5:
        return (unsigned char)sub_00000001429802D0(nArg2, pArg3, fArg4, pArg5 ? *(int*)((char*)pArg5 + 0) : 0, pArg6 ? *(int*)((char*)pArg6 + 0) : -1, pArg7, fArg8, nArg9);
    case 6:
        return (unsigned char)sub_0000000142982060(nArg2, (Object_142982060_3*)pArg3, fArg4, pArg5 ? *(void**)&pArg5->f00 : (void*)0x8000000000000000ULL, pArg6 ? *(void**)&pArg6->f00 : (void*)0x7FFFFFFFFFFFFFFFULL, pArg7, fArg8, nArg9);
    case 7:
        return (unsigned char)sub_0000000142982AA0(nArg2, (Object_142982AA0_3*)pArg3, fArg4, pArg5 ? *(void**)&pArg5->f00 : 0, pArg6 ? *(void**)&pArg6->f00 : (void*)0xFFFFFFFFFFFFFFFFULL, pArg7, fArg8, nArg9);
    case 8:
        return (unsigned char)sub_0000000142980C80(nArg2, (Object_142980C80_2*)pArg3, fArg4, pArg5 ? *(float*)((char*)pArg5 + 0) : -3.402823466e+38f, pArg6 ? *(float*)((char*)pArg6 + 0) : 3.402823466e+38f, pArg7, fArg8, nArg9);
    case 9:
        return (unsigned char)sub_0000000142981640(nArg2, (Object_142981640_3*)pArg3, fArg4, pArg5 ? pArg5->f00 : -1.7976931348623157e+308, pArg6 ? pArg6->f00 : 1.7976931348623157e+308, pArg7, fArg8, nArg9);
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x853), 0);
        return 0;
    }
}
