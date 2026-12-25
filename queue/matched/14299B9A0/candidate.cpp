// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct ImGuiContext;
struct Object_14298E7D0;
struct Object_1429C2560;
struct Object_14299B9A0;
struct Object_14299B9A0_1;
struct Object_14299B9A0_2;
struct Object_14299B9A0_3;
struct Object_14299B9A0_4;
struct Object_14299B9A0_5;
struct Object_14299B9A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x300F];
    unsigned char n3010;                // 0x3010
    char _unk0x3011[0x7];
    unsigned char n3018;                // 0x3018
    char _unk0x3019[0x7];
    void* p3020;                        // 0x3020
    int n3028;                          // 0x3028
};
struct Object_14299B9A0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
};
struct Object_14299B9A0_2
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14299B9A0_3
{
    char n00;                           // 0x00
};
struct Object_14299B9A0_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14299B9A0_5
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
struct Class_14299B9A0_14298E7D0
{
    void sub_000000014298E7D0(int);   // 0x000000014298E7D0
};
void* sub_000000014299EC70(void*, void*, char);   // 0x000000014299EC70
void* sub_00000001429A3CC0(void*);   // 0x00000001429A3CC0
struct Class_14299B9A0_1429C2560
{
    void* sub_00000001429C2560(int);   // 0x00000001429C2560
};
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299B9A0
void sub_000000014299B9A0(void* pArg1, unsigned long long nArg2)
{
    Object_14299B9A0* pLocal1 = (Object_14299B9A0*)GImGui_00000001434F0E50;
    pLocal1->n00 || (_wassert(L"g.Initialized", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x261C), 0);
    if (!nArg2)
    {
        nArg2 = strlen((const char*)pArg1);
    }
    ((Class_14299B9A0_14298E7D0*)(&pLocal1->n3018))->sub_000000014298E7D0(*(int*)&nArg2 + 1);
    void* pLocal3 = pLocal1->p3020;
    void* pLocal4 = (char*)pLocal3 + nArg2;
    memcpy(pLocal3, pArg1, nArg2);
    ((unsigned char*)pLocal4)[0] = 0;
    int nLocal5 = 0;
    for (; nLocal5 < pLocal1->n3028; ++nLocal5)
    {
        if (((Object_14299B9A0_1*)((Class_14299B9A0_1429C2560*)(&pLocal1->n3028))->sub_00000001429C2560(nLocal5))->p18)
        {
            ((void (*)(void*, void*))((Object_14299B9A0_1*)((Class_14299B9A0_1429C2560*)(&pLocal1->n3028))->sub_00000001429C2560(nLocal5))->p18)(pLocal1, ((Class_14299B9A0_1429C2560*)((&pLocal1->n3028)))->sub_00000001429C2560(nLocal5));
        }
    }
    void* pLocal8 = 0;
    Object_14299B9A0_5* pLocal9 = 0;
    unsigned long long nLocal10 = 0;
    unsigned long long nLocal11 = (unsigned long long)pLocal3;
    for (; (void*)nLocal11 < pLocal4; nLocal11 = nLocal10 + 1)
    {
        while (((Object_14299B9A0_3*)nLocal11)->n00 == 10 || ((Object_14299B9A0_3*)nLocal11)->n00 == 13)
        {
            ++nLocal11;
        }
        nLocal10 = nLocal11;
        while ((void*)nLocal10 < pLocal4 && ((Object_14299B9A0_2*)nLocal10)->n00 != 10 && ((Object_14299B9A0_2*)nLocal10)->n00 != 13)
        {
            ++nLocal10;
        }
        ((unsigned char*)((void*)nLocal10))[0] = 0;
        if ((char)((unsigned char*)((void*)nLocal11))[0] == 59)
        {
            continue;
        }
        if ((char)((unsigned char*)((void*)nLocal11))[0] == 91 && nLocal10 > nLocal11 && (char)((unsigned char*)((void*)nLocal10))[-1] == 93)
        {
            ((unsigned char*)((void*)nLocal10))[-1] = 0;
            unsigned long long nLocal12 = nLocal10 - 1;
            unsigned long long nLocal13 = nLocal11 + 1;
            Object_14299B9A0_4* pLocal14 = (Object_14299B9A0_4*)sub_000000014299EC70((void*)nLocal13, (void*)nLocal12, 93);
            unsigned long long nLocal15 = pLocal14 ? (unsigned long long)sub_000000014299EC70(&pLocal14->n01, (void*)nLocal12, 91) : 0;
            if (!pLocal14 || !nLocal15)
            {
                continue;
            }
            pLocal14->n00 = 0;
            ++nLocal15;
            pLocal9 = (Object_14299B9A0_5*)sub_00000001429A3CC0((void*)nLocal13);
            void* pLocal16;
            if (pLocal9)
            {
                pLocal16 = ((void* (*)(void*, void*, void*))pLocal9->p20)(pLocal1, pLocal9, (void*)nLocal15);
            }
            else
            {
                pLocal16 = 0;
            }
            pLocal8 = pLocal16;
        }
        else
        {
            if (pLocal9 && pLocal8)
            {
                ((void (*)(void*, void*, void*, void*))pLocal9->p28)(pLocal1, pLocal9, pLocal8, (void*)nLocal11);
            }
        }
    }
    pLocal1->n3010 = 1;
    memcpy(pLocal3, pArg1, nArg2);
    int nLocal17 = 0;
    for (; nLocal17 < pLocal1->n3028; ++nLocal17)
    {
        if (((Object_14299B9A0_1*)((Class_14299B9A0_1429C2560*)(&pLocal1->n3028))->sub_00000001429C2560(nLocal17))->p30)
        {
            ((void (*)(void*, void*))((Object_14299B9A0_1*)((Class_14299B9A0_1429C2560*)(&pLocal1->n3028))->sub_00000001429C2560(nLocal17))->p30)(pLocal1, ((Class_14299B9A0_1429C2560*)((&pLocal1->n3028)))->sub_00000001429C2560(nLocal17));
        }
    }
}
