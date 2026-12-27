// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140A2C140_1;
struct Object_140A2C140_1
{
    char _unk0x00[0x50];
    Object_140A2C140_1* p50;                // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                      // 0x68
};

void* sub_000000014039A110(void*);   // 0x000000014039A110
void sub_00000001409AC840(void*);   // 0x00000001409AC840
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
void sub_0000000140A2C020(void*, void*);   // 0x0000000140A2C020
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2E500(void*);   // 0x0000000140A2E500
void sub_0000000140A2E540(void*, void*);   // 0x0000000140A2E540

// 0x0000000140A2C140
void sub_0000000140A2C140(DRLG_ROOM* pArg1)
{
    sub_00000001409AC840((unsigned char*)&pArg1->ptVisibleRooms);
    for (Object_140A2C140_1* pLocal1 = (*(Object_140A2C140_1 **)&pArg1->ptDrlgLevel->ptRoomFirst); pLocal1; pLocal1 = pLocal1->p50)
    {
        if (sub_0000000140A2B380((unsigned char*)&pArg1->tCoords, &pLocal1->n68, 6))
            continue;
        void* pLocal2 = (unsigned char*)&pArg1->ptVisibleRooms;
        sub_0000000140A2E540(pLocal2, &pLocal1);
    }
    void* pLocal3 = sub_000000014039A110((unsigned char*)&pArg1->ptVisibleRooms);
    void* pLocal4 = sub_0000000140A2E500((unsigned char*)&pArg1->ptVisibleRooms);
    sub_0000000140A2C020(pLocal4, pLocal3);
}
