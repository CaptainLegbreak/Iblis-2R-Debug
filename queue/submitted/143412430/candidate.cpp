// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143412EC0;
struct Object_143412430;
struct Object_143412430
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
};

void* sub_000000014340D610();   // 0x000000014340D610
void sub_0000000143412E60(void*, void*, int, void*, int, void*);   // 0x0000000143412E60
int sub_0000000143412EC0(void*, Object_143412EC0*, int, Object_143412EC0*, int, int(*)(void*,void*,int,void*,int,void*), int*);   // 0x0000000143412EC0

// 0x0000000143412430
int sub_0000000143412430(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    Object_143412430 tLocal3;
    __stosb((unsigned char*)(&tLocal3), 0, 32);
    tLocal3.n20 = 0;
    tLocal3.n24 = 0;
    pLocal1 = sub_000000014340D610();
    tLocal3.n24 = nArg5;
    return sub_0000000143412EC0(&pLocal1, (Object_143412EC0*)pArg1, nArg2, (Object_143412EC0*)pArg3, nArg4, (int(*)(void*,void*,int,void*,int,void*))sub_0000000143412E60, (int*)pArg6);
}
