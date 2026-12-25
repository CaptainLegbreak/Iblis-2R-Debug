// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1433DEBA0;
struct Object_143412E60;
struct Object_1433DE9B0;
struct Object_1433DE9B0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
};

void* sub_00000001433DEBA0(Object_1433DEBA0*, void*, void*);   // 0x00000001433DEBA0
void* sub_000000014340D610();   // 0x000000014340D610
int sub_0000000143412E60(Object_143412E60*, void*, int, void*, int, void*);   // 0x0000000143412E60

// 0x00000001433DE9B0
void* sub_00000001433DE9B0(void* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    Object_1433DE9B0 tLocal3;
    __stosb((unsigned char*)(&tLocal3), 0, 32);
    tLocal3.n20 = 0;
    tLocal3.n24 = 0;
    pLocal1 = sub_000000014340D610();
    tLocal3.n24 = nArg2;
    return sub_00000001433DEBA0((Object_1433DEBA0*)pArg1, &pLocal1, (void*)sub_0000000143412E60);
}
