// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430180A0;
struct Object_1430180A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000143012E60(void*, void*, void*, void*);   // 0x0000000143012E60
void* sub_00000001430171C0(void*);   // 0x00000001430171C0
void* sub_00000001430171F0(void*);   // 0x00000001430171F0

// 0x00000001430180A0
void* sub_00000001430180A0(Object_1430180A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_00000001430171C0(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_000000014060AE50(pArg5);
    void* pLocal3 = sub_000000014052E040(pArg4);
    void* pLocal4 = sub_00000001430171F0(pArg3);
    sub_0000000143012E60(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
