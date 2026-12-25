// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B91190;
struct Object_144B91190
{
    char _unk0x00[0x25];
    unsigned char n25;                      // 0x25
};

void sub_0000000144B8FA00(void*);   // 0x0000000144B8FA00

// 0x0000000144B91190
void sub_0000000144B91190(Object_144B91190* pArg1, unsigned char nArg2)
{
    sub_0000000144B8FA00(pArg1);
    pArg1->n25 = nArg2;
}
