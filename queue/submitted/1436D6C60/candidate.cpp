// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1436D6C60)(void*);
struct Object_1436D6C60;
struct Object_1436D6C60_1;
struct Object_1436D6C60_1
{
    int _unk0x00;
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[4];
};
struct Object_1436D6C60
{
    char _unk0x00[0x10];
};

extern Fn_1436D6C60 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149AE3DD8[];   // 0x0000000149AE3DD8
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
int sub_00000001436BECB0(void*, void*, void*, void*);   // 0x00000001436BECB0
void* sub_00000001436BEF80(void*, unsigned int);   // 0x00000001436BEF80

// 0x00000001436D6C60
void* sub_00000001436D6C60(void* pArg1, int nArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    Object_1436D6C60* pLocal4 = nullptr;
    Object_1436D6C60_1 tLocal5;
    memset(&tLocal5, 0, 48);
    tLocal5.n04 = 2;
    tLocal5.n08 = 1;
    if (nArg2 != 0)
    {
        Object_1436D6C60 tLocal6;
        sub_000000014369C770((char*)(&tLocal6), 12, (char const*)g_0000000149AE3DD8, nArg2);
        pLocal4 = &tLocal6;
    }
    sub_00000001436BECB0(pArg1, pLocal4, &tLocal5, &pLocal1);
    if (pLocal2)
    {
        pLocal1 = sub_00000001436BEF80(pLocal2, nArg2);
        if (pLocal3)
            gpfn_00000001418A86E8(pLocal3);
    }
    return pLocal1;
}
