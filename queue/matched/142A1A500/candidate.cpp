// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1A500;
struct Object_142A1A500
{
    char _unk0x00[0x234];
    int n234;                               // 0x234
    char _unk0x238[0x10];
    unsigned char n248;                     // 0x248
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0

// 0x0000000142A1A500
void sub_0000000142A1A500(Object_142A1A500* pArg1, int nArg2)
{
    sub_000000014107AFC0(&pArg1->n248);
    if (nArg2 == 0)
        pArg1->n234 = 0x186A0;
    else
        pArg1->n234 = nArg2;
    sub_0000000140421040(&pArg1->n248);
}
