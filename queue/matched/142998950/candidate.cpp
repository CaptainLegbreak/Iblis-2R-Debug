// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ImGuiContext;
struct Object_142998950;
struct Object_142998950
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};
struct ImGuiContext
{
    char _unk0x00[0x1A08];
    int n1A08;                              // 0x1A08
    char _unk0x1A0C[0x5A4];
    unsigned char n1FB0;                    // 0x1FB0
    char _unk0x1FB1[0x63];
    int n2014;                              // 0x2014
    char _unk0x2018[0x8];
    unsigned char n2020;                    // 0x2020
    char _unk0x2021[0x7];
    void* p2028;                            // 0x2028
    unsigned char n2030;                    // 0x2030
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014299EAF0(char*, char const*, unsigned long long);   // 0x000000014299EAF0
void sub_00000001429C8BB0(void*, int);   // 0x00000001429C8BB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142998950
bool sub_0000000142998950(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142998950* pLocal2 = (Object_142998950*)(&pLocal1->n1FB0);
    if (nArg4 == 0)
        nArg4 = 1;
    (void)(pArg1 || (_wassert((wchar_t const*)L"type != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x242B), 0));
    (void)(strlen((const char*)pArg1) < 33 && "Payload type can be at most 32 characters long" || (_wassert((wchar_t const*)L"strlen(type) < ((int)(sizeof(payload.DataType) / sizeof(*(payload.DataType)))) && \"Payload type can be at most 32 characters long\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x242C), 0));
    (void)(pArg2 && pArg3 > nullptr || !pArg2 && !pArg3 || (_wassert((wchar_t const*)L"(data != 0 && data_size > 0) || (data == 0 && data_size == 0)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x242D), 0));
    (void)(nArg4 == 1 || nArg4 == 2 || (_wassert((wchar_t const*)L"cond == ImGuiCond_Always || cond == ImGuiCond_Once", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x242E), 0));
    (void)(pLocal2->n0C != 0 || (_wassert((wchar_t const*)L"payload.SourceId != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x242F), 0));
    if (nArg4 == 1 || pLocal2->n14 == -1)
    {
        sub_000000014299EAF0((char*)(&pLocal2->n18), (char const*)pArg1, 33);
        void* pLocal3 = &pLocal1->n2020;
        sub_00000001429C8BB0(pLocal3, 0);
        if (pArg3 > (void*)16)
        {
            void* pLocal4 = &pLocal1->n2020;
            sub_00000001429C8BB0(pLocal4, (int)pArg3);
            pLocal2->p00 = pLocal1->p2028;
            memcpy(pLocal2->p00, pArg2, (unsigned long long)pArg3);
        }
        else if (pArg3 > nullptr)
        {
            memset(&pLocal1->n2030, 0, 16);
            pLocal2->p00 = &pLocal1->n2030;
            memcpy(pLocal2->p00, pArg2, (unsigned long long)pArg3);
        }
        else
            pLocal2->p00 = nullptr;
        pLocal2->n08 = (int)pArg3;
    }
    pLocal2->n14 = pLocal1->n1A08;
    return pLocal1->n2014 == pLocal1->n1A08 || pLocal1->n2014 == pLocal1->n1A08 - 1;
}
