// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143511EF0;
struct Object_143511EF0
{
    long long _unk0x00[512];
};

int sub_0000000143511090(void*, void*, ...);   // 0x0000000143511090
void* sub_0000000143511490(void*, void*);   // 0x0000000143511490
bool sub_0000000143514070(void*, ...);   // 0x0000000143514070
extern "C" int isprint(int);

// 0x0000000143511EF0
int sub_0000000143511EF0(void* pArg1)
{
    Object_143511EF0 tLocal1;
    sub_0000000143511090(&tLocal1, isprint(0) && isprint(0) && isprint(0) && isprint(159) ? (void*)"\"%s\", %s = %d (0x%08X, '%c%c%c%c')" : (void*)"\"%s\", %s = %d (0x%08X)", (void*)"(159) <= 159", (void*)"(159)", 159, 159, 0, 0, 0, 159);
    void* pLocal2;
    if (sub_0000000143514070(sub_0000000143511490(&pLocal2, &tLocal1)))
    {
        __debugbreak();
        return 0;
    }
}
