// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142965DA0;
struct Object_142965DA0_1;
struct Object_142965DA0_2;
struct Object_142965DA0
{
    unsigned short n00;                 // 0x00
};
struct Object_142965DA0_1
{
    double f00;                         // 0x00
};
struct Object_142965DA0_2
{
    double f00;                         // 0x00
};

bool sub_0000000142983E90(void*, int, int, void*, int, int, void*, float, int, void*);   // 0x0000000142983E90
bool sub_0000000142984D90(void*, int, int, void*, int, int, void*, float, int, void*);   // 0x0000000142984D90
// iblis: differs the caller passes 4 bytes
bool sub_0000000142985CB0(void*, int, int, void*, float, float, void*, float, int, void*);   // 0x0000000142985CB0
bool sub_0000000142986C00(void*, int, int, void*, double, double, void*, float, int, void*);   // 0x0000000142986C00
bool sub_0000000142987B90(void*, int, int, void*, void*, void*, void*, float, int, void*);   // 0x0000000142987B90
bool sub_0000000142988B20(void*, int, int, void*, void*, void*, void*, float, int, void*);   // 0x0000000142988B20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142965DA0
unsigned char sub_0000000142965DA0(void* pArg1, int nArg2, int nArg3, Object_142965DA0* pArg4, Object_142965DA0_1* pArg5, Object_142965DA0_2* pArg6, void* pArg7, float fArg8, int nArg9, void* pArg10)
{
    switch (nArg3)
    {
    case 0:
    {
        int nLocal1 = (char)(*(unsigned char*)((char*)pArg4 + 0));
        unsigned char nLocal2 = (unsigned char)sub_0000000142983E90(pArg1, nArg2, 4, &nLocal1, (char)(*(unsigned char*)((char*)pArg5 + 0)), (char)(*(unsigned char*)((char*)pArg6 + 0)), pArg7, fArg8, nArg9, pArg10);
        if (nLocal2)
        {
            *(unsigned char*)((char*)pArg4 + 0) = *(unsigned char*)((char*)&nLocal1 + 0);
        }
        return (unsigned char)nLocal2;
    }
    case 1:
    {
        int nLocal3 = *(unsigned char*)((char*)pArg4 + 0);
        unsigned char nLocal4 = (unsigned char)sub_0000000142984D90(pArg1, nArg2, 5, &nLocal3, *(unsigned char*)((char*)pArg5 + 0), *(unsigned char*)((char*)pArg6 + 0), pArg7, fArg8, nArg9, pArg10);
        if (nLocal4)
        {
            *(unsigned char*)((char*)pArg4 + 0) = *(unsigned char*)((char*)&nLocal3 + 0);
        }
        return (unsigned char)nLocal4;
    }
    case 2:
    {
        int nLocal5 = (short)pArg4->n00;
        unsigned char nLocal6 = (unsigned char)sub_0000000142983E90(pArg1, nArg2, 4, &nLocal5, (short)(*(unsigned short*)((char*)pArg5 + 0)), (short)(*(unsigned short*)((char*)pArg6 + 0)), pArg7, fArg8, nArg9, pArg10);
        if (nLocal6)
        {
            pArg4->n00 = *(unsigned short*)((char*)&nLocal5 + 0);
        }
        return (unsigned char)nLocal6;
    }
    case 3:
    {
        int nLocal7 = pArg4->n00;
        unsigned char nLocal8 = (unsigned char)sub_0000000142984D90(pArg1, nArg2, 5, &nLocal7, *(unsigned short*)((char*)pArg5 + 0), *(unsigned short*)((char*)pArg6 + 0), pArg7, fArg8, nArg9, pArg10);
        if (nLocal8)
        {
            pArg4->n00 = *(unsigned short*)((char*)&nLocal7 + 0);
        }
        return (unsigned char)nLocal8;
    }
    case 4:
        *(int*)((char*)pArg5 + 0) >= -0x40000000 && *(int*)((char*)pArg6 + 0) <= 0x3FFFFFFF || (_wassert(L"*(const ImS32*)p_min >= IM_S32_MIN/2 && *(const ImS32*)p_max <= IM_S32_MAX/2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xA08), 0);
        return (unsigned char)sub_0000000142983E90(pArg1, nArg2, nArg3, pArg4, *(int*)((char*)pArg5 + 0), *(int*)((char*)pArg6 + 0), pArg7, fArg8, nArg9, pArg10);
    case 5:
        (unsigned int)(*(int*)((char*)pArg6 + 0)) <= 0x7FFFFFFF || (_wassert(L"*(const ImU32*)p_max <= IM_U32_MAX/2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xA0B), 0);
        return (unsigned char)sub_0000000142984D90(pArg1, nArg2, nArg3, pArg4, *(int*)((char*)pArg5 + 0), *(int*)((char*)pArg6 + 0), pArg7, fArg8, nArg9, pArg10);
    case 6:
        (long long)(*(void**)&pArg5->f00) >= -0x4000000000000000LL && (long long)(*(void**)&pArg6->f00) <= 0x3FFFFFFFFFFFFFFFLL || (_wassert(L"*(const ImS64*)p_min >= IM_S64_MIN/2 && *(const ImS64*)p_max <= IM_S64_MAX/2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xA0E), 0);
        return (unsigned char)sub_0000000142987B90(pArg1, nArg2, nArg3, pArg4, *(void**)&pArg5->f00, *(void**)&pArg6->f00, pArg7, fArg8, nArg9, pArg10);
    case 7:
        (unsigned long long)(*(void**)&pArg6->f00) <= 0x7FFFFFFFFFFFFFFFLL || (_wassert(L"*(const ImU64*)p_max <= IM_U64_MAX/2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xA11), 0);
        return (unsigned char)sub_0000000142988B20(pArg1, nArg2, nArg3, pArg4, *(void**)&pArg5->f00, *(void**)&pArg6->f00, pArg7, fArg8, nArg9, pArg10);
    case 8:
        *(float*)((char*)pArg5 + 0) >= -1.70141173e+38f && 1.70141173e+38f >= *(float*)((char*)pArg6 + 0) || (_wassert(L"*(const float*)p_min >= -3.402823466e+38F/2.0f && *(const float*)p_max <= 3.402823466e+38F/2.0f", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xA14), 0);
        return (unsigned char)sub_0000000142985CB0(pArg1, nArg2, nArg3, pArg4, (*(float*)((char*)pArg5 + 0)), (*(float*)((char*)pArg6 + 0)), pArg7, fArg8, nArg9, pArg10);
    case 9:
        pArg5->f00 >= -8.988465674311579e+307 && 8.988465674311579e+307 >= pArg6->f00 || (_wassert(L"*(const double*)p_min >= -1.7976931348623158e+308/2.0f && *(const double*)p_max <= 1.7976931348623158e+308/2.0f", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xA17), 0);
        return (unsigned char)sub_0000000142986C00(pArg1, nArg2, nArg3, pArg4, pArg5->f00, pArg6->f00, pArg7, fArg8, nArg9, pArg10);
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xA1B), 0);
        return 0;
    }
}
