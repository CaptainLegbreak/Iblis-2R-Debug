// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14347CB10;
struct Object_14347CB10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001434253A0(void*);   // 0x00000001434253A0

// 0x000000014347CB10
void* sub_000000014347CB10(Object_14347CB10* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001434253A0(pArg2);
    void* pLocal2 = pArg1->p00;
    strcpy((char*)pLocal2, (const char*)pLocal1);
    void* pLocal3 = sub_00000001434253A0(pArg3);
    void* pLocal4 = pArg1->p08;
    return strcpy((char*)pLocal4, (const char*)pLocal3);
}
