// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AF380;
struct Object_1413AF380
{
    char _unk0x00[0x278];
    unsigned char n278;                     // 0x278
};

void sub_0000000140679190(void*);   // 0x0000000140679190
void* sub_0000000141068730(void*, void*);   // 0x0000000141068730

// 0x00000001413AF380
void sub_00000001413AF380(Object_1413AF380* pArg1, void* pArg2)
{
    sub_0000000141068730(&pArg1->n278, pArg2);
    sub_0000000140679190(pArg2);
}
