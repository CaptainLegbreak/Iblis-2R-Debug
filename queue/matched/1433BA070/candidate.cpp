// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1433BA070;
struct Object_1433BA070_1;
struct Object_1433BA070_2;
struct Object_1433BA070
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1433BA070_1
{
    void* p00;                          // 0x00
};
struct Object_1433BA070_2
{
    long long _unk0x00[1];
};


// 0x00000001433BA070
void* sub_00000001433BA070(Object_1433BA070* pArg1, unsigned char nArg2, Object_1433BA070_1* pArg3)
{
    *(Object_1433BA070_2*)&pArg1->p00 = *(Object_1433BA070_2*)&pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    return pArg1;
}
