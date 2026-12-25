// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436DC8C0;
struct Object_1436DC8C0
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};

extern char g_0000000149AE40F8[];   // 0x0000000149AE40F8
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_00000001436C76C0(void*, void*, void*);   // 0x00000001436C76C0

// 0x00000001436DC8C0
int sub_00000001436DC8C0(void* pArg1, char* pArg2, Object_1436DC8C0* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    if (strlen(pArg2) && *pArg2 != 61)
    {
        nLocal1 = sub_00000001436C76C0(pArg2, &pLocal2, &pLocal3);
        if (nLocal1 != 0)
            return nLocal1;
    }
    if (!pLocal2)
    {
        sub_0000000143694A40(pArg1, g_0000000149AE40F8);
        return 61;
    }
    pArg3->p60 = pLocal2;
    pArg3->p68 = pLocal3;
    return nLocal1;
}
