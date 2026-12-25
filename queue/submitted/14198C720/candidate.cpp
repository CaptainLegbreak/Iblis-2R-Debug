// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198C720;
struct Object_14198C720_1;
struct Object_14198C720_1
{
    char _unk0x00[0x84];
};
struct Object_14198C720
{
    void* p00;                              // 0x00
    Object_14198C720_1 t08;                 // 0x08
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0

// 0x000000014198C720
void* sub_000000014198C720(Object_14198C720* pArg1, void* pArg2, Object_14198C720_1* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *pArg3;
    void* pLocal1 = &pArg1->n90;
    sub_000000014052F3F0(pLocal1, pArg4);
    return pArg1;
}
