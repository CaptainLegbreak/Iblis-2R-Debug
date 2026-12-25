// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145139940;
struct Object_145139940
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x20];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};

int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014503E480(void*);   // 0x000000014503E480
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014511DA30(void*);   // 0x000000014511DA30
void* sub_0000000145134970(void*, void*);   // 0x0000000145134970
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001452F57E0(void*);   // 0x00000001452F57E0

// 0x0000000145139940
unsigned char sub_0000000145139940(Object_145139940** pArg1)
{
    sub_000000014503E480((*pArg1)->p30);
    int nLocal1 = sub_0000000145039B60() - sub_00000001452F57E0(sub_000000014511DA30(&(*pArg1)->n58));
    sub_0000000145134970(&(*pArg1)->n68, &nLocal1);
    return 1;
}
