// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143739A80;
struct Object_143739A80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x19E];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x2A7];
    unsigned char n450;                     // 0x450
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014373C6A0(void*);   // 0x000000014373C6A0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014373C810(void*);   // 0x000000014373C810

// 0x0000000143739A80
void sub_0000000143739A80(Object_143739A80* pArg1)
{
    if (!pArg1->n08 || !pArg1->n09)
        return;
    sub_000000014372F980(&pArg1->n1A8);
    if (pArg1->n450)
        sub_000000014373C6A0(pArg1);
    sub_000000014372F9B0(&pArg1->n1A8);
    sub_000000014373C810(pArg1);
}
