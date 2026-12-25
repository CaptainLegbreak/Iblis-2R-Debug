// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14345BE00;
struct Object_14345BE00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                                // 0x38
};

void* sub_00000001433FE710(void*);   // 0x00000001433FE710
char sub_000000014345C770(void*, int, int, void*);   // 0x000000014345C770
char sub_000000014345CAF0(int);   // 0x000000014345CAF0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x000000014345BE00
void* sub_000000014345BE00(Object_14345BE00* pArg1, Object_14345BE00* pArg2, int* pArg3)
{
    if (sub_000000014345CAF0(*pArg3) && pArg1 != pArg2 && sub_000000014345C770(pArg1, pArg2->n38 + 1, 0, pArg3))
    {
        pArg1->n38 = pArg2->n38;
        sub_000000014533D970(sub_00000001433FE710(&pArg2->n00), (void*)1);
        long long nLocal1 = pArg1->n38 + 1;
        void* pLocal2 = sub_00000001433FE710(&pArg2->n00);
        void* pLocal3 = sub_00000001433FE710(&pArg1->n00);
        memcpy(pLocal3, pLocal2, nLocal1);
    }
    return pArg1;
}
