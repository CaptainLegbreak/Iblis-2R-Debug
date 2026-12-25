// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142B3D6E0;
struct Object_142C8A680;
struct Object_142C8A680_1;
struct Object_142C8A680
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142C8A680_1
{
    int n00;                            // 0x00
};

void* sub_0000000142B3D6E0(Object_142B3D6E0*);   // 0x0000000142B3D6E0

// 0x0000000142C8A680
void* sub_0000000142C8A680(Object_142C8A680* pArg1, unsigned char nArg2, Object_142C8A680_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 288);
    sub_0000000142B3D6E0((Object_142B3D6E0*)(&pArg1->n04));
    return pArg1;
}
