// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D35C00;
struct Object_142D35C00
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_000000014046CB80(void*);   // 0x000000014046CB80
// iblis: differs its result is used here
void* sub_000000014379ECC0(void*, void*, int, int, int, int);   // 0x000000014379ECC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D35C00
void* sub_0000000142D35C00(Object_142D35C00* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0(pArg1, pArg2, (int)sub_0000000140343850((void*)0x4690, (void*)16), 16, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}
