// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC7C20;
struct Object_143FC7C20_1;
struct Object_143FC7C20_1
{
    Object_143FC7C20* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_143FC7C20
{
    char _unk0x00[0x148];
};

void sub_0000000143FC5650(void*, void*, unsigned char);   // 0x0000000143FC5650
void* sub_0000000143FC5E20(void*, void*, void*);   // 0x0000000143FC5E20

// 0x0000000143FC7C20
void* sub_0000000143FC7C20(Object_143FC7C20_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_143FC7C20* pLocal3 = (Object_143FC7C20*)sub_0000000143FC5E20(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_0000000143FC5650(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
