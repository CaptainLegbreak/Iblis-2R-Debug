// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143341710;
struct Object_143341710_1;
struct Object_143341710_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_143341710* p10;                  // 0x10
};
struct Object_143341710
{
    Object_143341710* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char an10[1];                  // 0x10
};

void* sub_0000000143341230(void*);   // 0x0000000143341230

// 0x0000000143341710
void* Allocate(void* pArg1, int nArg2, int nArg3)
{
    Object_143341710* pLocal1 = ((Object_143341710_1*)pArg1)->p10;
    unsigned int nLocal2 = pLocal1->n08 + nArg3 - 1 & ~(nArg3 - 1);
    if ((unsigned long long)nLocal2 > 0xFF0 - (unsigned long long)(unsigned int)nArg2)
    {
        Object_143341710* pLocal3 = (Object_143341710*)sub_0000000143341230(((Object_143341710_1*)pArg1)->p00);
        pLocal1->p00 = pLocal3;
        ((Object_143341710_1*)pArg1)->p10 = pLocal3;
        pLocal1 = pLocal3;
        nLocal2 = 0;
    }
    pLocal1->n08 = nLocal2 + nArg2;
    return &pLocal1->an10[(unsigned long long)nLocal2];
}
