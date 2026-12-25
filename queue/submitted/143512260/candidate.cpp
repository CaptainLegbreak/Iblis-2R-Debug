// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143512260;
struct Object_143512260
{
    long long _unk0x00[512];
};

int sub_0000000143511090(void*, void*, ...);   // 0x0000000143511090
void* sub_00000001435112E0(void*, void*);   // 0x00000001435112E0
bool sub_00000001435130E0(void*, ...);   // 0x00000001435130E0
extern "C" int isprint(int);

// 0x0000000143512260
int sub_0000000143512260(void* pArg1)
{
    Object_143512260 tLocal1;
    sub_0000000143511090(&tLocal1, isprint(0) && isprint(0) && isprint(0) && isprint(32) ? (void*)"\"%s\", %s = %d (0x%08X, '%c%c%c%c')" : (void*)"\"%s\", %s = %d (0x%08X)", (void*)"(32) >= 32", (void*)"(32)", 32, 32, 0, 0, 0, 32);
    void* pLocal2;
    if (sub_00000001435130E0(sub_00000001435112E0(&pLocal2, &tLocal1)))
    {
        __debugbreak();
        return 0;
    }
}
