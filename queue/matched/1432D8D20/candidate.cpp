// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1432D8D20;
struct Object_1432D8D20
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001481981E8[];   // 0x00000001481981E8
namespace pmDisplayMode { 
void pmDisplayMode(void*);   // 0x00000001432D8F10
}

namespace pm_api { namespace DisplayMode {
// 0x00000001432D8D20
void* DisplayMode(Object_1432D8D20* pArg1)
{
    pmDisplayMode::pmDisplayMode(pArg1);
    pArg1->p00 = g_00000001481981E8;
    __stosb((unsigned char*)(&pArg1->n10), 0, 20);
    return pArg1;
}
}}
