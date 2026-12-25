// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144B41FF0;
struct Object_144B41FF0
{
    bool b00;                               // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
};

bool sub_0000000144B42F90(unsigned char);   // 0x0000000144B42F90
unsigned short sub_0000000144B42FA0(unsigned short);   // 0x0000000144B42FA0
unsigned short sub_0000000144B43030(unsigned short);   // 0x0000000144B43030

// 0x0000000144B41FF0
bool sub_0000000144B41FF0(Object_144B41FF0* pArg1, long long nArg2, void* pArg3)
{
    if (pArg3 < (void*)5)
        return false;
    long long nLocal1 = 0;
    memcpy(&pArg1->b00, (const void*)(nArg2 + nLocal1), 1);
    ++nLocal1;
    pArg1->b00 = sub_0000000144B42F90(pArg1->b00);
    memcpy(&pArg1->n02, (const void*)(nArg2 + nLocal1), 2);
    nLocal1 += 2;
    pArg1->n02 = sub_0000000144B42FA0(pArg1->n02);
    memcpy(&pArg1->n04, (const void*)(nArg2 + nLocal1), 2);
    pArg1->n04 = sub_0000000144B42FA0(pArg1->n04);
    pArg1->n04 = sub_0000000144B43030(pArg1->n04);
    return true;
}
