// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143426450;
struct Object_143426450_1;
struct Object_143426450_1
{
    void* _unk0x00[2];
};
struct Object_143426450
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9C];
    unsigned char nA5;                      // 0xA5
};

extern char g_00000001481D9150[];   // 0x00000001481D9150
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void* sub_0000000143426C80(void*, void*, void*);   // 0x0000000143426C80
void* sub_000000014347CB10(void*, void*, void*);   // 0x000000014347CB10

// 0x0000000143426450
void* sub_0000000143426450(Object_143426450* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481D9150;
    Object_143426450_1 tLocal1;
    sub_0000000143426C80(&tLocal1, &pArg1->nA5, &pArg1->n08);
    sub_000000014347CB10(&tLocal1, pArg2, pArg3);
    return pArg1;
}
