// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9FB30;
struct Object_142C9FB30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000142C9A4C0(void*);   // 0x0000000142C9A4C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142C9A500(void*);   // 0x0000000142C9A500

// 0x0000000142C9FB30
void sub_0000000142C9FB30(Object_142C9FB30* pArg1)
{
    sub_000000014033AB80(&pArg1->nB8);
    sub_000000014033AB80(&pArg1->nB0);
    sub_0000000142C9A4C0(&pArg1->n58);
    sub_0000000142C9A500(&pArg1->n00);
}
