// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include <excpt.h>

struct ExtraModuleInfo;
struct Object_1437E9490_1;
struct Object_1437E9760;
struct Object_1437E9760
{
    char a00[0x40];                         // 0x00
    int n40;                                // 0x40
    unsigned short n44;                     // 0x44
    unsigned short n46;                     // 0x46
    unsigned char a48[8];
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};
void sFillExtraDataFromHeaders(Object_1437E9490_1*, ExtraModuleInfo*);   // 0x00000001437E9490
int sub_00000001437ED9F0(char*, char const*, ...);   // 0x00000001437ED9F0

typedef void (*DebugPrintProc)(void* pContext, const char* szFormat, ...);

// 0x00000001437E9760
void sLogModule(int nArg1, DebugPrintProc pfnPrint, void* pContext, void* pModule, void* moduleName, int imageSize)
{
    Object_1437E9760 tInfo;
    __try
    {
        sFillExtraDataFromHeaders((Object_1437E9490_1*)pModule, (ExtraModuleInfo*)(&tInfo));
    }
    __except (GetExceptionCode() == 0xC0000005 || GetExceptionCode() == 0xC0000006)
    {
        tInfo = Object_1437E9760();
    }
    char szChecksum[10];
    if (tInfo.n58)
    {
        sub_00000001437ED9F0(szChecksum, " %08lX", tInfo.n58);
    }
    else
    {
        szChecksum[0] = 0;
    }
    pfnPrint(pContext, "DBG-MODULE<%016llX %08lX \"%s\" \"%s\" %lu {%08lx-%04hx-%04hx-%02x%02x%02x%02x%02x%02x%02x%02x} %lu %lu%s>", pModule, imageSize, moduleName, &tInfo, tInfo.n54, tInfo.n40, tInfo.n44, tInfo.n46, tInfo.a48[0], tInfo.a48[1], tInfo.a48[2], tInfo.a48[3], tInfo.a48[4], tInfo.a48[5], tInfo.a48[6], tInfo.a48[7], tInfo.n50, tInfo.n5C, szChecksum);
}
