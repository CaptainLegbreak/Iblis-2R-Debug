// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14038FF10;
struct Object_14169A9D0;
struct Object_14169A9D0_1;
struct Object_14169A9D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x3B];
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0x31];
    unsigned char n7F;                  // 0x7F
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    char _unk0x92[0x3E];
    int nD0;                            // 0xD0
    unsigned char nD4;                  // 0xD4
    char _unk0xD5[0x33];
};
struct Object_14169A9D0_1
{
    long long _unk0x00[33];
};

extern unsigned char g_0000000145FBDF5B;   // 0x0000000145FBDF5B
extern unsigned char g_0000000145FBDF5F;   // 0x0000000145FBDF5F
extern char g_0000000149A1D1F0[];   // 0x0000000149A1D1F0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}
namespace UISystem { 
bool InFrontEnd();   // 0x000000014158F9C0
}
void sub_00000001415F2180(void*);   // 0x00000001415F2180

// 0x000000014169A9D0
void sub_000000014169A9D0(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel((void*)"ChatPanel");
    bool nLocal2 = pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1);
    if (!UISystem::InFrontEnd() && !nLocal2)
    {
        sub_00000001404D6190(1, 1);
    }
    Object_14169A9D0 tLocal3;
    tLocal3.n00 = 17;
    tLocal3.n04 = 0;
    tLocal3.p08 = 0;
    tLocal3.n10 = g_0000000145FBDF5B;
    __stosb((unsigned char*)(&tLocal3.n11), 0, 60);
    __stosb((unsigned char*)(&tLocal3.n4D), 0, 50);
    __stosb((unsigned char*)(&tLocal3.n7F), 0, 1);
    tLocal3.p80 = 0;
    tLocal3.p88 = 0;
    tLocal3.n90 = g_0000000145FBDF5F;
    __stosb((unsigned char*)(&tLocal3.n91), 0, 60);
    tLocal3.nD0 = 0;
    __stosb((unsigned char*)(&tLocal3.nD4), 0, 52);
    *(Object_14169A9D0_1*)g_0000000149A1D1F0 = *(Object_14169A9D0_1*)(&tLocal3);
    sub_00000001415F2180(pArg1);
}
