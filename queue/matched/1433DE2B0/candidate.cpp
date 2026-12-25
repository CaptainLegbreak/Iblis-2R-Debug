// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE2B0;
struct Object_1433DE2B0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

void sub_00000001433DE310(void*, int);   // 0x00000001433DE310
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433DE2B0
void sub_00000001433DE2B0(Object_1433DE2B0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001433DE310(pArg1, nArg3);
    pArg1->p18 = pArg2;
    pArg1->n10 = nArg4;
}
