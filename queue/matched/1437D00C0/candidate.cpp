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
void* StringLength(void*);   // 0x0000000143AB2ED0
void sub_0000000143B0CFF0(void*, void*, void*, void*);   // 0x0000000143B0CFF0

// 0x00000001437D00C0
void* sub_00000001437D00C0(void* title, void* stringW, void* stringWCount)
{
    void* titleSeparatorW = (char)((unsigned char*)title)[0] ? (void*)L" - " : (void*)g_0000000148274D0C;
    Object_1437D00C0 modulePathW;
    GetModuleFileNameW(0, &modulePathW, sub_0000000141966340(&modulePathW));
    Object_1437D00C0_1* moduleNameW = (Object_1437D00C0_1*)sub_0000000143714E30((wchar_t const*)(&modulePathW), 92);
    moduleNameW = moduleNameW ? (void*)(&moduleNameW->n02) : (void*)(&modulePathW);
    Object_1437D00C0_2* lengthW = (Object_1437D00C0_2*)sub_00000001437D0050(title, stringW, stringWCount);
    lengthW = (Object_1437D00C0_2*)((char*)lengthW + (long long)StringLength(titleSeparatorW));
    lengthW = (Object_1437D00C0_2*)((char*)lengthW + (long long)StringLength(moduleNameW));
    if (stringW && stringWCount > (void*)0)
    {
        if (stringWCount < &lengthW->n01)
        {
            return 0;
        }
        sub_0000000143B0CFF0(stringW, stringWCount, titleSeparatorW, (void*)0xFFFFFFFFFFFFFFFFULL);
        sub_0000000143B0CFF0(stringW, stringWCount, moduleNameW, (void*)0xFFFFFFFFFFFFFFFFULL);
    }
    return lengthW;
}
