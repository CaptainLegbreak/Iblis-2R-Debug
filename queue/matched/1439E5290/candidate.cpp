// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439E5290;
struct Object_1439E5290_1;
struct Object_1439E5290_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    unsigned char an0D[1];                  // 0x0D
};
struct Object_1439E5290
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xC];
    unsigned char an0E[1];                  // 0x0E
};

void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80

// 0x00000001439E5290
unsigned char* sub_00000001439E5290(int nArg1, unsigned long long nArg2, unsigned char* pArg3)
{
    Object_1439E5290* pLocal1 = (Object_1439E5290*)strlen((const char*)pArg3);
    unsigned long long nLocal2 = strlen((const char*)nArg2);
    unsigned int nLocal3 = (int)(&pLocal1->an0E[nLocal2]);
    Object_1439E5290_1* pLocal4 = (Object_1439E5290_1*)sub_00000001439DAA80((void*)(unsigned long long)nLocal3);
    memcpy(pLocal4, (const void*)(&nLocal3), 4);
    memset(&pLocal4->n04, 0, 4);
    memcpy(&pLocal4->n08, (const void*)(&nArg1), 4);
    memcpy(&pLocal4->n0C, (const void*)pArg3, (unsigned long long)(&pLocal1->n01));
    memcpy(&pLocal4->an0D[(long long)pLocal1], (const void*)nArg2, nLocal2 + 1);
    return (unsigned char*)pLocal4;
}
