// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370E140;
struct Object_14370E140
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000140345970(void*);   // 0x0000000140345970
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142A2E060(void*);   // 0x0000000142A2E060
void sub_000000014370DF60(void*);   // 0x000000014370DF60

// 0x000000014370E140
void sub_000000014370E140(Object_14370E140* pArg1)
{
    sub_000000014370DF60(&pArg1->n28);
    sub_0000000142A2E060(&pArg1->n20);
    sub_000000014033AB80(&pArg1->n18);
    sub_0000000140345970(&pArg1->n00);
}
