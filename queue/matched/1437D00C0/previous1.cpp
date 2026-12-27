// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


__declspec(dllimport) void __stdcall GetModuleFileNameW(int, void*, int);
typedef struct Object_1437D00C0 Object_1437D00C0;
typedef struct Object_1437D00C0_1 Object_1437D00C0_1;
typedef struct Object_1437D00C0_2 Object_1437D00C0_2;
struct Object_1437D00C0
{
    long long _unk0x00[66];
};
struct Object_1437D00C0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1437D00C0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern char g_0000000148274D0C[];   // 0x0000000148274D0C
int sub_0000000141966340(void*);   // 0x0000000141966340
wchar_t* sub_0000000143714E30(wchar_t const*, wchar_t);   // 0x0000000143714E30
void* sub_00000001437D0050(void*, void*, void*);   // 0x00000001437D0050
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0
void sub_0000000143B0CFF0(void*, void*, void*, void*);   // 0x0000000143B0CFF0

// 0x00000001437D00C0
void* sub_00000001437D00C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2 = (char)((unsigned char*)pArg1)[0] ? (void*)" " : (void*)g_0000000148274D0C;
    Object_1437D00C0 tLocal3;
    GetModuleFileNameW(0, &tLocal3, sub_0000000141966340(&tLocal3));
    Object_1437D00C0_1* pLocal4 = (Object_1437D00C0_1*)sub_0000000143714E30((wchar_t const*)(&tLocal3), 92);
    pLocal4 = pLocal4 ? (void*)(&pLocal4->n02) : (void*)(&tLocal3);
    Object_1437D00C0_2* pLocal1 = (Object_1437D00C0_2*)sub_00000001437D0050(pArg1, pArg2, pArg3);
    pLocal1 = (Object_1437D00C0_2*)((char*)pLocal1 + (long long)sub_0000000143AB2ED0(pLocal2));
    pLocal1 = (Object_1437D00C0_2*)((char*)pLocal1 + (long long)sub_0000000143AB2ED0(pLocal4));
    if (pArg2 && pArg3 > (void*)0)
    {
        if (pArg3 < &pLocal1->n01)
        {
            return 0;
        }
        sub_0000000143B0CFF0(pArg2, pArg3, pLocal2, (void*)0xFFFFFFFFFFFFFFFFULL);
        sub_0000000143B0CFF0(pArg2, pArg3, pLocal4, (void*)0xFFFFFFFFFFFFFFFFULL);
    }
    return pLocal1;
}
