// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBA8B0;
struct Object_142FBA8B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_00000001408FCCA0(void*, void*);   // 0x00000001408FCCA0
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0

// 0x0000000142FBA8B0
void* sub_0000000142FBA8B0(Object_142FBA8B0* pArg1, int nArg2, void* pArg3, float fArg4, void* pArg5)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001410631F0(pLocal1, pArg3);
    pArg1->f18 = fArg4;
    sub_00000001405715E0(&pArg1->n20);
    sub_00000001408FCCA0(&pArg1->n20, pArg5);
    sub_0000000141066CA0(pArg3);
    sub_0000000140386330(pArg5);
    return pArg1;
}
