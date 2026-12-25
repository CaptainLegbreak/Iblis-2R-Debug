// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516EE10;
struct Object_14516EE10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000142A4ADF0(void*, int);   // 0x0000000142A4ADF0

// 0x000000014516EE10
void sub_000000014516EE10(Object_14516EE10* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n28;
    sub_0000000142A4ADF0(pLocal1, nArg2);
}
