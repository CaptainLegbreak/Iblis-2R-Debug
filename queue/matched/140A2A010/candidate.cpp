// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140A2A010;
struct Object_140A2A010_1;
struct Object_140A2A010
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_140A2A010_1
{
    char _unk0x00[0x98];
    Object_140A2A010* p98;              // 0x98
};


// 0x0000000140A2A010
int sub_0000000140A2A010(void* pArg1)
{
    Object_140A2A010_1* ptRoom = (Object_140A2A010_1*)pArg1;
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    return ptRoom->p98->n1F8;
}
