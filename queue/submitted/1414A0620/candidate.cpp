// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414A0620;
struct Object_1414A0620_1;
struct Object_1414A0620_2;
struct Object_1414A0620
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0xD];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    char _unk0x40[0x30];
};
struct Object_1414A0620_1
{
    float f00;                          // 0x00
};
struct Object_1414A0620_2
{
    float f00;                          // 0x00
};

float sub_00000001413D5470(float*, int);   // 0x00000001413D5470
namespace D2PhysicsManager { 
bool RayCastMouseClosest(void*, void*, void*, void*, unsigned char);   // 0x000000014149FCA0
}
void* sub_00000001414A1450(void*, void*, int);   // 0x00000001414A1450
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001414A0620
bool sub_00000001414A0620(void* pArg1, Object_1414A0620_1* pArg2, Object_1414A0620_2* pArg3, void* pArg4)
{
    Object_1414A0620 tLocal1;
    tLocal1.n00 = (unsigned char)D2PhysicsManager::RayCastMouseClosest(pArg1, &tLocal1.n30, sub_00000001414A1450(pArg1, &tLocal1.n02, 9), pArg4, 1);
    if (tLocal1.n00)
    {
        tLocal1.n10 = tLocal1.n30;
        pArg2->f00 = sub_00000001413D5470((float*)(&tLocal1.n10), 0) / 2.0f;
        tLocal1.n20 = tLocal1.n30;
        pArg3->f00 = sub_00000001413D5470((float*)(&tLocal1.n20), 2) / 2.0f;
        return true;
    }
    return false;
}
