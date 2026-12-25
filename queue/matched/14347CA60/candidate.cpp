// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14347CA60;
struct Object_14347CA60
{
    unsigned char* p00;                     // 0x00
    unsigned char* p08;                     // 0x08
};

void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x000000014347CA60
void sub_000000014347CA60(Object_14347CA60* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2)
    {
        sub_000000014533D970(pArg2, (void*)1);
        strncpy((char*)pArg1->p00, (const char*)pArg2, 157);
        pArg1->p00[156] = 0;
    }
    if (pArg3)
    {
        sub_000000014533D970(pArg3, (void*)1);
        strncpy((char*)pArg1->p08, (const char*)pArg3, 157);
        pArg1->p08[156] = 0;
    }
}
