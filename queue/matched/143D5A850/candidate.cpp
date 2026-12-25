// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143D6AC10;
struct Object_143D5A850;
struct Object_143D5A850_1;
struct Object_143D5A850
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143D5A850_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0
void* sub_0000000143D6AC10(Object_143D6AC10*);   // 0x0000000143D6AC10

// 0x0000000143D5A850
void* sub_0000000143D5A850(Object_143D5A850* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = ((Object_143D5A850_1*)sub_0000000140600BA0(pArg3))->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 136);
    sub_0000000143D6AC10((Object_143D6AC10*)(&pArg1->n08));
    return pArg1;
}
