// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436CC400;
struct Object_1436CC400_1;
struct Object_1436CC400_1
{
    char _unk0x00[0x11D8];
    Object_1436CC400* p11D8;                // 0x11D8
};
struct Object_1436CC400
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern char g_0000000149AE3568[];   // 0x0000000149AE3568
void sub_0000000143694BA0(void*, void*, ...);   // 0x0000000143694BA0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001436C7180(void*, void*, void*, void*, void*, int);   // 0x00000001436C7180

// 0x00000001436CC400
int sub_00000001436CC400(Object_1436CC400_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    Object_1436CC400* pLocal2 = pArg1->p11D8;
    if (strlen((const char*)pLocal2) > 1)
        nLocal1 = sub_00000001436C7180(pArg1, &pLocal2->n01, nullptr, pArg2, pArg3, 2);
    else
    {
        sub_0000000143694BA0(pArg1, g_0000000149AE3568);
        nLocal1 = 3;
    }
    return nLocal1;
}
