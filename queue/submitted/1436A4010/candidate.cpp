// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436A4010;
struct Object_1436A4010_1;
struct Object_1436A4010_1
{
    char _unk0x00[0x340];
    Object_1436A4010* p340;                 // 0x340
};
struct Object_1436A4010
{
    char* p00;                              // 0x00
    Object_1436A4010* p08;                  // 0x08
};

int sub_000000014369FBC0(void*, void*, void*);   // 0x000000014369FBC0

// 0x00000001436A4010
void* sub_00000001436A4010(Object_1436A4010_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg2);
    for (Object_1436A4010* pLocal2 = pArg1->p340; pLocal2; pLocal2 = pLocal2->p08)
    {
        if (sub_000000014369FBC0(pLocal2->p00, pArg2, (void*)nLocal1) && (pLocal2->p00[nLocal1] == 58 || pLocal2->p00[nLocal1] == 59))
            return pLocal2->p00;
    }
    return nullptr;
}
