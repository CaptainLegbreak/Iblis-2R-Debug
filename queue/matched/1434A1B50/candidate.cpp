// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434A1B50;
struct Object_1434A1B50
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    unsigned char an08[1];                  // 0x08
    char _unk0x09[0x3];
    unsigned char an0C[1];                  // 0x0C
};

void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001434A1B50
bool sub_00000001434A1B50(void* pArg1, void* pArg2, void* pArg3, Object_1434A1B50* pArg4)
{
    sub_000000014533D970(pArg4->an0C, (void*)1);
    memcpy(pArg1, (const void*)pArg4->an0C, 4);
    return pArg4->n00 >= 20 && !pArg4->n04 && !pArg4->n05 && pArg4->n06 == 2 && pArg4->an08[0] == 82 && pArg4->an08[1] == 101 && pArg4->an08[2] == 115 && pArg4->an08[3] == 66 && pArg4->an0C[0] >= 1 && pArg4->an0C[0] <= 3 ? true : false;
}
