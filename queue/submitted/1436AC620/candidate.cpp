// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436AC620;
struct Object_1436AC620_1;
struct Object_1436AC620_2;
struct Object_1436AC620_2
{
    char _unk0x00[0x340];
    Object_1436AC620* p340;                 // 0x340
    Object_1436AC620* p348;                 // 0x348
    char _unk0x350[0x77C];
    unsigned char nACC;                     // 0xACC
};
struct Object_1436AC620_1
{
    char _unk0x00[0x3AE];
    unsigned char n3AE;                     // 0x3AE
};
struct Object_1436AC620
{
    char* p00;                              // 0x00
    Object_1436AC620* p08;                  // 0x08
};

int sub_000000014369FBC0(void*, void*, void*);   // 0x000000014369FBC0

// 0x00000001436AC620
void* sub_00000001436AC620(Object_1436AC620_2* pArg1, Object_1436AC620_1* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = strlen((const char*)pArg3);
    for (Object_1436AC620* pLocal2 = pArg2->n3AE && pArg1->nACC ? pArg1->p348 : pArg1->p340; pLocal2; pLocal2 = pLocal2->p08)
    {
        if (sub_000000014369FBC0(pLocal2->p00, pArg3, (void*)nLocal1) && (pLocal2->p00[nLocal1] == 58 || pLocal2->p00[nLocal1] == 59))
            return pLocal2->p00;
    }
    return nullptr;
}
