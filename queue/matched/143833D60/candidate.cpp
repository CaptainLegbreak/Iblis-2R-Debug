// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143833D60;
struct Object_143833D60_1;
struct Object_143833D60_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143833D60
{
    void* p00;                              // 0x00
    bool b08;                               // 0x08
    unsigned char n09;                      // 0x09
};

void* sub_000000014088BF10(void*);   // 0x000000014088BF10

// 0x0000000143833D60
void* sub_0000000143833D60(Object_143833D60* pArg1, Object_143833D60_1** pArg2)
{
    pArg1->p00 = sub_000000014088BF10((void*)((long long)pArg2 + (long long)(*pArg2)->n04));
    pArg1->b08 = !pArg1->p00;
    pArg1->n09 = 0;
    return pArg1;
}
