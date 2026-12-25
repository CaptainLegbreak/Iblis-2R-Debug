// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E75B80;
struct Object_143E75B80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long n18;                 // 0x18
};

void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
void* sub_0000000143CD3730(void*, void*);   // 0x0000000143CD3730

// 0x0000000143E75B80
void sub_0000000143E75B80(Object_143E75B80* pArg1, float fArg2, unsigned long long nArg3)
{
    if (pArg1->n00)
    {
        pArg1->n08 = *(unsigned long long*)sub_00000001404856B0(&nArg3, &pArg1->n08);
        pArg1->n10 = *(unsigned long long*)sub_0000000143CD3730(&nArg3, &pArg1->n10);
    }
    else
    {
        pArg1->n08 = nArg3;
        pArg1->n10 = nArg3;
        pArg1->n00 = 1;
    }
    long long nLocal1 = pArg1->n18 / 2;
    pArg1->n18 = nLocal1 + nArg3 / 2 + (pArg1->n18 & nArg3 & 1);
}
