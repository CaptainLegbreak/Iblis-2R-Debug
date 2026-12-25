// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145167380;
struct Object_145167380_1;
struct Object_145167380_1
{
    void* _unk0x00[1];
};
struct Object_145167380
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140345380(void*);   // 0x0000000140345380
void sub_0000000140345860(void*);   // 0x0000000140345860
void* sub_00000001451668F0(void*, void*);   // 0x00000001451668F0

// 0x0000000145167380
void* sub_0000000145167380(Object_145167380* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    Object_145167380_1 tLocal1 = {};
    void* pLocal2 = &pArg1->n10;
    sub_00000001451668F0(pLocal2, sub_0000000140345380(&tLocal1));
    sub_0000000140345860(&tLocal1);
    return pArg1;
}
