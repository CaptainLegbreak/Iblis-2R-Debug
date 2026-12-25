// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142A15F90;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void* sub_0000000142A15F90(Object_142A15F90*);   // 0x0000000142A15F90

// 0x0000000142A15EB0
void* sub_0000000142A15EB0(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)64, sub_000000014299C2E0(pArg1 > (void*)64 ? pArg1 : (void*)64));
    __stosb((unsigned char*)pLocal1, 0, 64);
    return sub_0000000142A15F90((Object_142A15F90*)pLocal1);
}
