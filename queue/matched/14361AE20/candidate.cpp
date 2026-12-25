// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14361AE20;
struct Object_14361AE20
{
    unsigned char n00;                      // 0x00
};

int sub_000000014361AD50(void*, unsigned char);   // 0x000000014361AD50

// 0x000000014361AE20
int sub_000000014361AE20(Object_14361AE20* pArg1, unsigned char nArg2)
{
    return sub_000000014361AD50(&pArg1->n00, nArg2);
}
