// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143321700;
struct Object_143321700
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

extern char g_00000001481A1850[];   // 0x00000001481A1850
namespace pmTexture { 
void pmTexture(void*);   // 0x00000001432E77D0
}

namespace pm_dx11 { namespace Texture {
// 0x0000000143321700
void* Texture(Object_143321700* pArg1)
{
    pmTexture::pmTexture(pArg1);
    pArg1->p00 = g_00000001481A1850;
    pArg1->p10 = 0;
    __stosb((unsigned char*)(&pArg1->n18), 0, 12);
    return pArg1;
}
}}
