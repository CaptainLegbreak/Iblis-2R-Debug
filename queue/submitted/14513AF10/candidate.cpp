// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14513AF10;
struct Object_14513AF10
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void sub_0000000142A4A230(void*);   // 0x0000000142A4A230
void* sub_0000000142A4A380(void*, void*);   // 0x0000000142A4A380

// 0x000000014513AF10
void sub_000000014513AF10(Object_14513AF10* pArg1, void* pArg2)
{
    sub_0000000142A4A380(&pArg1->n60, pArg2);
    sub_0000000142A4A230(pArg2);
}
