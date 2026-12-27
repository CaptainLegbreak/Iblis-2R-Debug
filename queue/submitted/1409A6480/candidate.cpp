// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_1409A6480;
struct Object_1409A6480_1;
struct Object_1409A6480
{
    char _unk0x00[0x98];
    Object_1409A6480_1* p98;            // 0x98
};
struct Object_1409A6480_1
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};


// 0x00000001409A6480
void* sub_00000001409A6480(void* pArg1)
{
    Object_1409A6480* ptRoom = (Object_1409A6480*)pArg1;
#line 662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptRoom);
    return &ptRoom->p98->n208;
}
