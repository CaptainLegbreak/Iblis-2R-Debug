// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_14536AAD0;
struct Object_14536AAD0_1;
struct Object_14536AAD0
{
    long long _unk0x00[512];
};
struct Object_14536AAD0_1
{
    void* _unk0x00[2];
};

int sub_0000000143511090(void*, void*, ...);   // 0x0000000143511090
extern "C" int isprint(int);
void* sub_000000014536A2E0(void*, void*);   // 0x000000014536A2E0
bool sub_000000014536A970(void*, ...);   // 0x000000014536A970

// 0x000000014536AAD0
int sub_000000014536AAD0(void* pArg1)
{
    int nLocal1 = GetLastError() & 255;
    int nLocal2 = (unsigned int)GetLastError() >> 8 & 255;
    int nLocal3 = (unsigned int)GetLastError() >> 16 & 255;
    int nLocal4 = (unsigned int)GetLastError() >> 24 & 255;
    int nLocal5 = GetLastError();
    int nLocal6 = GetLastError();
    Object_14536AAD0 tLocal7;
    sub_0000000143511090(&tLocal7, isprint((unsigned int)GetLastError() >> 24 & 255) && isprint((unsigned int)GetLastError() >> 16 & 255) && isprint((unsigned int)GetLastError() >> 8 & 255) && isprint(GetLastError() & 255) ? (void*)"\"%s\", %s = %d (0x%08X, '%c%c%c%c')" : (void*)"\"%s\", %s = %d (0x%08X)", (void*)"freed", (void*)"GetLastError()", nLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
    Object_14536AAD0_1 tLocal8;
    if (sub_000000014536A970(sub_000000014536A2E0(&tLocal8, &tLocal7)))
    {
        __debugbreak();
        return 0;
    }
}
