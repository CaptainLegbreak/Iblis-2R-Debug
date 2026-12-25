// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347C620;
struct Object_14347C620
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
char sub_000000014347C900(void*, void*);   // 0x000000014347C900

// 0x000000014347C620
int sub_000000014347C620(Object_14347C620* pArg1, void* pArg2)
{
    return sub_000000014347C900(pArg1, pArg2) ? sub_00000001433FEE50(&pArg1->n88) : 0;
}
