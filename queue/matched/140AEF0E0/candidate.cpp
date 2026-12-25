// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

enum
{
    NUM_COMPONENTS = 16,
};
struct Object_140AEF0E0;
struct Object_140AEF0E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
};

// 0x0000000140AEF0E0
int sub_0000000140AEF0E0(unsigned char eComponent, Object_140AEF0E0* pArg2)
{
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    D2_ASSERT(eComponent < NUM_COMPONENTS);
    switch (eComponent)
    {
    case 1:
        return pArg2->n02;
    case 2:
        return pArg2->n03;
    case 3:
        return pArg2->n00;
    case 4:
        return pArg2->n01;
    case 8:
        return pArg2->n04;
    case 9:
        return pArg2->n05;
    }
#line 616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    D2_ASSERT(0);
    exit(-1);
    return 3;
}
