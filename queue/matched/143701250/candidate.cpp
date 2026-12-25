// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143700820;

extern char g_000000014B085E80[];   // 0x000000014B085E80
extern Object_143700820* g_000000014B085E88;   // 0x000000014B085E88
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345380(void*);   // 0x0000000140345380
void sub_0000000143700DA0();   // 0x0000000143700DA0

// 0x0000000143701250
void sub_0000000143701250()
{
    if (g_000000014B085E88)
    {
        return;
    }
    void* pLocal1 = sub_0000000140335550((void*)8, g_000000014B085E80);
    __stosb((unsigned char*)pLocal1, 0, 8);
    g_000000014B085E88 = (Object_143700820*)sub_0000000140345380(pLocal1);
    sub_0000000143700DA0();
}
