// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C83B00;
struct Object_140C83B00_1;
struct Object_140C83B00_1
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
};
struct Object_140C83B00
{
    char _unk0x00[0x4F0];
    Object_140C83B00_1 at4F0[1];            // 0x4F0
};

// 0x0000000140C83B00
void sub_0000000140C83B00(Object_140C83B00* hClient, int nArg2, int* pArg3, int* pArg4, int* pArg5)
{
#line 2581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hClient);
    if (!hClient)
        return;
    Object_140C83B00* pLocal1 = hClient;
    *pArg3 = pLocal1->at4F0[nArg2].n00;
    *pArg4 = pLocal1->at4F0[nArg2].n02;
    *pArg5 = pLocal1->at4F0[nArg2].n04;
}
