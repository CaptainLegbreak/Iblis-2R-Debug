// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14520D010;
struct Object_14520D010
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145219170(void*);   // 0x0000000145219170
int sub_000000014521AA90(void*);   // 0x000000014521AA90

// 0x000000014520D010
void* sub_000000014520D010(void* pArg1, Object_14520D010* pArg2, void* pArg3)
{
    pArg2->n00 = sub_000000014521AA90(pArg3);
    void* pLocal1 = &pArg2->n08;
    D2Value1414FAA90Strc(pLocal1, sub_0000000145219170(pArg3));
    return pArg2;
}
