// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143320A40;
struct Object_143320A40
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};

extern char g_00000001481A1790[];   // 0x00000001481A1790
namespace pmComputePipeline { 
void pmComputePipeline(void*);   // 0x00000001432E73B0
}
namespace pmPersistentName { 
void* pmPersistentName(void*);   // 0x0000000143321CA0
}

namespace pm_dx11 { namespace ComputePipeline {
// 0x0000000143320A40
void* ComputePipeline(Object_143320A40* pArg1)
{
    pmComputePipeline::pmComputePipeline(pArg1);
    pArg1->p00 = g_00000001481A1790;
    pArg1->p10 = 0;
    __stosb((unsigned char*)(&pArg1->n18), 0, 24);
    pmPersistentName::pmPersistentName(&pArg1->n30);
    return pArg1;
}
}}
