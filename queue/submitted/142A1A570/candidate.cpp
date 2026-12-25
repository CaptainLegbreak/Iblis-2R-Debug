// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A1A570;
struct Object_142A1A570
{
    char _unk0x00[0x238];
    int n238;                           // 0x238
    char _unk0x23C[0xC];
    unsigned char n248;                 // 0x248
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0

// 0x0000000142A1A570
void sub_0000000142A1A570(Object_142A1A570* pArg1, int nArg2)
{
    sub_000000014107AFC0(&pArg1->n248);
    if (!nArg2)
    {
        pArg1->n238 = 0x7FFFFFFF;
    }
    else
    {
        pArg1->n238 = nArg2;
    }
    sub_0000000140421040(&pArg1->n248);
}
