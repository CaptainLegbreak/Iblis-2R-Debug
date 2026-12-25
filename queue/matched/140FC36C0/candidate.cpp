// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC36C0;
struct Object_140FC36C0
{
    char _unk0x00[0xBF8];
    unsigned char nBF8;                     // 0xBF8
};

void* sub_0000000140FC22D0(void*, void*);   // 0x0000000140FC22D0

// 0x0000000140FC36C0
void* sub_0000000140FC36C0(Object_140FC36C0* pArg1, void* pArg2)
{
    return sub_0000000140FC22D0(&pArg1->nBF8, pArg2);
}
