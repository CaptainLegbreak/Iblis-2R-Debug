// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1409A6500;
struct Object_1409A6500_1;
struct Object_140B6F8B0;
struct Object_1409A6500_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x138];
};
struct Object_1409A6500
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x87F];
    unsigned char n890;                     // 0x890
};

void sub_0000000140B6F8B0(unsigned char, void*, Object_140B6F8B0*, int, int, void*, void*);   // 0x0000000140B6F8B0
int sub_0000000143EAEA60(void*, int, int, int, void*, int);   // 0x0000000143EAEA60

// 0x00000001409A6500
void sub_00000001409A6500(Object_1409A6500* pArg1, Object_140B6F8B0* ptTile)
{
    Object_1409A6500* ptDrlg = pArg1;
#line 1223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptDrlg);
#line 1224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptTile);
    memset(ptTile, 0, 72);
    int nLocal1 = 0;
    int nLocal2 = 0;
    switch (Byte(ptDrlg->n890))
    {
    case Byte(1):
        nLocal1 = 1;
    case Byte(0):
        break;
    case Byte(2):
        nLocal2 = 29;
        nLocal1 = 12;
        break;
    default:
        return;
    }
    Object_1409A6500_1 tLocal3;
    int nSize = sub_0000000143EAEA60(&ptDrlg->n10, 0, nLocal2, nLocal1, &tLocal3, 40);
#line 1245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(nSize);
    void* pLocal4 = nullptr;
    if (nSize != 0)
        pLocal4 = tLocal3.ap00[0];
    sub_0000000140B6F8B0(1, nullptr, ptTile, 0, 0, nullptr, pLocal4);
}
