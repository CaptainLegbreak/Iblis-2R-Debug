// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143306E70;
struct Object_143306E70_1;
struct Object_143306E70_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x4F];
    int nB0;                                // 0xB0
};
struct Object_143306E70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_0000000143305FF0(void*);   // 0x0000000143305FF0

// 0x0000000143306E70
void* sub_0000000143306E70(Object_143306E70_1* pArg1, int nArg2)
{
    Object_143306E70* pLocal1 = (Object_143306E70*)sub_0000000143305FF0(&pArg1->n60);
    pLocal1->n00 = nArg2;
    pLocal1->n04 = 24;
    int nLocal2 = pArg1->nB0 + 1;
    pArg1->nB0 = nLocal2;
    pLocal1->n08 = nLocal2;
    pLocal1->n0C = 0;
    return pLocal1;
}
