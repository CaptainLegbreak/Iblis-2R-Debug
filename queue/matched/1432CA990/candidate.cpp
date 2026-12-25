// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432CA990;
struct Object_1432CAD10;
struct Object_1432CA990
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001432CAD10(Object_1432CAD10*);   // 0x00000001432CAD10

// 0x00000001432CA990
void* sub_00000001432CA990(Object_1432CA990* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    __stosb((unsigned char*)(&pArg1->n08), 0, 488);
    sub_00000001432CAD10((Object_1432CAD10*)(&pArg1->n08));
    return pArg1;
}
