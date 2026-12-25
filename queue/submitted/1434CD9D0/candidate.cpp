// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1434126C0;
struct Object_143412EC0;
struct Object_1434CD9D0;
struct Object_1434CD9D0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
};

int sub_00000001434126C0(Object_1434126C0*, void*, int, void*, int, void*);   // 0x00000001434126C0
int sub_0000000143412EC0(void*, Object_143412EC0*, int, Object_143412EC0*, int, int(*)(void*,void*,int,void*,int,void*), int*);   // 0x0000000143412EC0
void sub_00000001434CDC50(void*, void*);   // 0x00000001434CDC50

// 0x00000001434CD9D0
int sub_00000001434CD9D0(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    Object_1434CD9D0 tLocal3;
    __stosb((unsigned char*)(&tLocal3), 0, 32);
    tLocal3.n20 = 0;
    tLocal3.n24 = 0;
    sub_00000001434CDC50(&pLocal1, pArg5);
    return sub_0000000143412EC0(&pLocal1, (Object_143412EC0*)pArg1, nArg2, (Object_143412EC0*)pArg3, nArg4, (int(*)(void*,void*,int,void*,int,void*))sub_00000001434126C0, (int*)pArg6);
}
