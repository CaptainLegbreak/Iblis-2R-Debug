// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C0740;
struct Object_1442C0740_1;
struct Object_1442C0740_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1442C0740
{
    Object_1442C0740_1* p00;                // 0x00
    int n08;                                // 0x08
};

int sub_00000001442C03D0(void*);   // 0x00000001442C03D0
int sub_00000001442C0400(void*);   // 0x00000001442C0400
int sub_00000001442C04D0(void*);   // 0x00000001442C04D0
int sub_00000001442C0520(void*, void*);   // 0x00000001442C0520

// 0x00000001442C0740
void sub_00000001442C0740(Object_1442C0740* pArg1, int nArg2)
{
    if (!pArg1->p00)
        return;
    sub_00000001442C03D0(&pArg1->p00->n00);
    if (pArg1->n08 >= 1)
    {
        while (pArg1->n08 != 1)
        {
            sub_00000001442C0520(&pArg1->p00->n28, &pArg1->p00->n00);
        }
        if (nArg2 != 1)
        {
            pArg1->n08 = nArg2;
            sub_00000001442C04D0(&pArg1->p00->n28);
        }
    }
    sub_00000001442C0400(&pArg1->p00->n00);
}
