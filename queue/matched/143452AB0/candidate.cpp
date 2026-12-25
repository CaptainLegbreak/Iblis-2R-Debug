// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143452AB0;
struct Object_143452AB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

extern char g_00000001481E4430[];   // 0x00000001481E4430
char sub_00000001434522B0(int);   // 0x00000001434522B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x0000000143452AB0
void* sub_0000000143452AB0(void* pArg1, int nArg2, int* pArg3)
{
    Object_143452AB0* pLocal1 = nullptr;
    if (sub_00000001434522B0(*pArg3) && nArg2 >= 0 && (nArg2 == 0 || pArg1))
    {
        pLocal1 = (Object_143452AB0*)sub_000000014533DA20((void*)64);
        if (!pLocal1)
            *pArg3 = 7;
        else
        {
            (void)(pLocal1 == pLocal1 || (_wassert((wchar_t const*)L"(char*)result==(char*)(&result->uenum)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\ustrenum.cpp", 368), 0));
            sub_000000014533D970(g_00000001481E4430, (void*)1);
            memcpy(pLocal1, (const void*)g_00000001481E4430, 56);
            pLocal1->p08 = pArg1;
            pLocal1->n38 = 0;
            pLocal1->n3C = nArg2;
        }
    }
    return pLocal1;
}
