// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C973F0;
struct Object_143C973F0_1;
struct Object_143C973F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_143C973F0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};

void* sub_0000000143C58D30(void*, void*);   // 0x0000000143C58D30

// 0x0000000143C973F0
void* sub_0000000143C973F0(Object_143C973F0* pArg1, Object_143C973F0_1* pArg2)
{
    Object_143C973F0* pLocal1 = pArg1;
    sub_0000000143C58D30(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->p30 = pArg2->p30;
    return pArg1;
}
