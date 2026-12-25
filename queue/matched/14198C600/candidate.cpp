// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198C600;
struct Object_14198C600_1;
struct Object_14198C600_2;
struct Object_14198C600_2
{
    char _unk0x00[0x84];
};
struct Object_14198C600_1
{
    void* p00;                              // 0x00
    Object_14198C600_2 t08;                 // 0x08
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
};
struct Object_14198C600
{
    void* p00;                              // 0x00
    Object_14198C600_2 t08;                 // 0x08
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
};

void* sub_000000014052F340(void*, void*);   // 0x000000014052F340

// 0x000000014198C600
void* sub_000000014198C600(Object_14198C600* pArg1, Object_14198C600_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->t08 = pArg2->t08;
    void* pLocal1 = &pArg1->n90;
    sub_000000014052F340(pLocal1, &pArg2->n90);
    return pArg1;
}
