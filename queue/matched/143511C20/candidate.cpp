// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143511C20;
struct Object_143511C20_1;
struct Object_143511C20_2;
struct Object_143511C20
{
    unsigned int n00;                   // 0x00
};
struct Object_143511C20_1
{
    Object_143511C20* p00;              // 0x00
};
struct Object_143511C20_2
{
    long long _unk0x00[512];
};

int sub_0000000143511090(void*, void*, ...);   // 0x0000000143511090
void* sub_00000001435111F0(void*, void*);   // 0x00000001435111F0
bool sub_0000000143512850(void*, ...);   // 0x0000000143512850
extern "C" int isprint(int);

// 0x0000000143511C20
int sub_0000000143511C20(Object_143511C20_1* pArg1)
{
    Object_143511C20_2 tLocal1;
    sub_0000000143511090(&tLocal1, isprint(pArg1->p00->n00 >> 24 & 255) && isprint(pArg1->p00->n00 >> 16 & 255) && isprint(pArg1->p00->n00 >> 8 & 255) && isprint(pArg1->p00->n00 & 255) ? (void*)"\"%s\", %s = %d (0x%08X, '%c%c%c%c')" : (void*)"\"%s\", %s = %d (0x%08X)", (void*)"(dataBytesToOutput) <= 159", (void*)"(dataBytesToOutput)", pArg1->p00->n00, pArg1->p00->n00, pArg1->p00->n00 >> 24 & 255, pArg1->p00->n00 >> 16 & 255, pArg1->p00->n00 >> 8 & 255, pArg1->p00->n00 & 255);
    void* pLocal2;
    if (sub_0000000143512850(sub_00000001435111F0(&pLocal2, &tLocal1)))
    {
        __debugbreak();
        return 0;
    }
}
