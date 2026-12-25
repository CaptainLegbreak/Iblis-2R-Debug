// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1430AF410;
struct Object_1430AF410
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001403EAAF0(void*);   // 0x00000001403EAAF0
void sub_00000001430B0C50(void*);   // 0x00000001430B0C50
void* sub_00000001430B18D0(void*);   // 0x00000001430B18D0
void* sub_00000001430B1960(void*);   // 0x00000001430B1960

// 0x00000001430AF410
void* sub_00000001430AF410(Object_1430AF410* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_00000001430B18D0(sub_00000001430B1960(pArg4));
    __stosb((unsigned char*)(&pArg1->n08), 0, 2);
    if (0)
        sub_00000001430B0C50(pArg4);
    if (0)
        sub_00000001403EAAF0(pArg5);
    return pArg1;
}
