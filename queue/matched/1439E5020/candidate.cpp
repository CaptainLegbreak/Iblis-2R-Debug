// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439E5020;
struct Object_1439E5020_1;
struct Object_1439E5020_1
{
    Object_1439E5020* p00;                  // 0x00
    Object_1439E5020* p08;                  // 0x08
    Object_1439E5020* p10;                  // 0x10
};
struct Object_1439E5020
{
    char _unk0x00[0x20];
};

void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80
void sub_00000001439DAAA0(void*);   // 0x00000001439DAAA0

// 0x00000001439E5020
void sub_00000001439E5020(Object_1439E5020_1* pArg1)
{
    long long nLocal1 = pArg1->p10 - pArg1->p00 << 1;
    long long nLocal2 = pArg1->p08 - pArg1->p00;
    Object_1439E5020* pLocal3 = (Object_1439E5020*)sub_00000001439DAA80((void*)(nLocal1 * 32));
    memcpy(pLocal3, (const void*)pArg1->p00, nLocal2 * 32);
    sub_00000001439DAAA0(pArg1->p00);
    pArg1->p00 = pLocal3;
    pArg1->p08 = &pArg1->p00[nLocal2];
    pArg1->p10 = &pArg1->p00[nLocal1];
}
