// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141154C80;
struct Object_141154C80_1;
struct Object_141154C80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
};
struct Object_141154C80
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
};

void* sub_0000000141400420(void*);   // 0x0000000141400420

// 0x0000000141154C80
unsigned char sub_0000000141154C80(Object_141154C80* pArg1, Object_141154C80_1* pArg2)
{
    if (pArg1->n58 == 0)
        return 0;
    if (!pArg1->p60)
        return 0;
    if (pArg2->p60 == pArg1->p60 && pArg2->n58 == pArg1->n58 && (unsigned long long)sub_0000000141400420(&pArg2->n00) == (unsigned long long)sub_0000000141400420(pArg1))
        return 0;
    return 1;
}
