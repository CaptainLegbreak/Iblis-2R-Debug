// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373B5C0;
struct Object_14373B5C0_1;
struct Object_14373B5C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_14373B5C0
{
    char _unk0x00[0x10];
    Object_14373B5C0_1* p10;                // 0x10
    int n18;                                // 0x18
};

void sub_000000014372FF30(void*);   // 0x000000014372FF30

// 0x000000014373B5C0
void sub_000000014373B5C0(Object_14373B5C0* pArg1)
{
    --pArg1->n18;
    if (pArg1->n18 == 0 && pArg1->p10 && !pArg1->p10->n20)
        sub_000000014372FF30(&pArg1->p10->n10);
}
