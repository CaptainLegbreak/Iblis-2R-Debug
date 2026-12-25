// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141094B50;
struct Object_141094B50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014106A3B0(void*, void*);   // 0x000000014106A3B0

// 0x0000000141094B50
void* sub_0000000141094B50(Object_141094B50* pArg1)
{
    void* pLocal1 = (char*)pArg1->p08 - 1;
    void* pLocal2 = pArg1->p00;
    return sub_000000014106A3B0(pLocal2, pLocal1);
}
