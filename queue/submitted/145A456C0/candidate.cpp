// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A456C0;
struct Object_145A456C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

void* sub_0000000140885C30(void*);   // 0x0000000140885C30

// 0x0000000145A456C0
void* sub_0000000145A456C0(Object_145A456C0* pArg1, int nArg2)
{
    sub_0000000140885C30(&pArg1->n00);
    pArg1->n28 = nArg2;
    pArg1->n2C = 1;
    return pArg1;
}
