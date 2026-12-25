// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145353E30;
struct Object_145353E30
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x6F];
};

extern void* g_0000000149405408[];   // 0x0000000149405408
extern int g_000000014B89C708;   // 0x000000014B89C708
void sub_0000000143ACF5C0(void*, void*);   // 0x0000000143ACF5C0
int sub_0000000145353DB0();   // 0x0000000145353DB0
extern "C" __declspec(dllimport) int RegOpenKeyExA(void*, void*, int, int, void*);

// 0x0000000145353E30
int sub_0000000145353E30(void* pArg1, void* pArg2)
{
    if (g_000000014B89C708 <= 0)
        g_000000014B89C708 = sub_0000000145353DB0();
    Object_145353E30 tLocal1;
    strcpy((char*)(&tLocal1), (const char*)g_0000000149405408[(long long)(g_000000014B89C708 != 1 ? (void*)1 : nullptr)]);
    void* pLocal2 = &tLocal1.an00[strlen((const char*)(&tLocal1))];
    sub_0000000143ACF5C0(&tLocal1, pArg2);
    if (g_000000014B89C708 == 1)
    {
        char* pLocal3 = (char*)strstr((const char*)(&tLocal1), " Standard Time");
        if (pLocal3)
            *pLocal3 = 0;
    }
    int nLocal4 = RegOpenKeyExA((void*)-2147483646, &tLocal1, 0, 1, pArg1);
    return nLocal4;
}
