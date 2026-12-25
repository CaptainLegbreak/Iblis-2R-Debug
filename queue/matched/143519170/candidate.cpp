// The code of 0x000000014351CD20 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_143519170;
struct Object_143519170_1;
struct Object_143519170_2;
struct Object_143519170
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
};
struct Object_143519170_1
{
    Object_143519170* p00;              // 0x00
};
struct Object_143519170_2
{
    long long _unk0x00[512];
};

int sub_0000000143511090(void*, void*, ...);   // 0x0000000143511090
void* sub_0000000143518EB0(void*, void*);   // 0x0000000143518EB0
bool sub_0000000143519490(void*, ...);   // 0x0000000143519490
extern "C" int isprint(int);

// 0x0000000143519170
int sub_0000000143519170(Object_143519170_1* pArg1)
{
    Object_143519170_2 tLocal1;
    sub_0000000143511090(&tLocal1, isprint(pArg1->p00->n20 >> 24 & 255) && isprint(pArg1->p00->n20 >> 16 & 255) && isprint(pArg1->p00->n20 >> 8 & 255) && isprint(pArg1->p00->n20 & 255) ? (void*)"\"%s\", %s = %d (0x%08X, '%c%c%c%c')" : (void*)"\"%s\", %s = %d (0x%08X)", (void*)"(param.ioAlignMemoryTo & (param.ioAlignMemoryTo - 1)) == 0", (void*)"param.ioAlignMemoryTo", pArg1->p00->n20, pArg1->p00->n20, pArg1->p00->n20 >> 24 & 255, pArg1->p00->n20 >> 16 & 255, pArg1->p00->n20 >> 8 & 255, pArg1->p00->n20 & 255);
    void* pLocal2;
    if (sub_0000000143519490(sub_0000000143518EB0(&pLocal2, &tLocal1)))
    {
        __debugbreak();
        return 0;
    }
}
