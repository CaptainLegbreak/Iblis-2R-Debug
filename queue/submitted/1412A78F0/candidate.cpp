// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412A78F0;
struct Object_1412A78F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FE3460(void*);   // 0x0000000140FE3460
void* sub_0000000141182F80(void*, void*, void*, void*, void*);   // 0x0000000141182F80
void* sub_00000001412448F0(void*);   // 0x00000001412448F0
void* sub_0000000141245090(void*);   // 0x0000000141245090

// 0x00000001412A78F0
void* sub_00000001412A78F0(Object_1412A78F0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = *(void**)sub_00000001412448F0(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140FE3460(pArg6);
    void* pLocal3 = sub_000000014060AE50(pArg5);
    void* pLocal4 = sub_000000014052E040(pArg4);
    void* pLocal5 = sub_0000000141245090(pArg3);
    sub_0000000141182F80(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
