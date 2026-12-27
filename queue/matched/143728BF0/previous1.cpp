// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143728BF0;
struct Object_143728BF0_1;
struct Object_143728BF0_1
{
    char _unk0x00[0x4];
};
struct Object_143728BF0
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
    Object_143728BF0_1 t28;                 // 0x28
};

void* sub_0000000143728560(void*, int);   // 0x0000000143728560

// 0x0000000143728BF0
void* sub_0000000143728BF0(void* pArg1, int nArg2, Object_143728BF0_1* pArg3)
{
    Object_143728BF0* pLocal1 = (Object_143728BF0*)sub_0000000143728560(pArg1, nArg2);
    pLocal1->n00 = nArg2;
    pLocal1->t28 = *pArg3;
    return pLocal1;
}
