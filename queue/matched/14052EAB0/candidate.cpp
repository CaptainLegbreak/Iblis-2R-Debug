// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052EAB0;
struct Object_14052EAB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140528B80(void*, void*, void*);   // 0x0000000140528B80
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014052E050(void*);   // 0x000000014052E050
void* sub_000000014052E060(void*);   // 0x000000014052E060

// 0x000000014052EAB0
void* sub_000000014052EAB0(Object_14052EAB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = *(void**)sub_000000014052E050(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_000000014052E040(pArg4);
    void* pLocal3 = sub_000000014052E060(pArg3);
    sub_0000000140528B80(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
