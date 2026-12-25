// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452565D0;
struct Object_1452565D0_1;
struct Object_1452565D0_2;
struct Object_1452565D0_3;
struct Object_1452565D0_3
{
    void* _unk0x00[3];
};
struct Object_1452565D0_2
{
    void* _unk0x00[3];
};
struct Object_1452565D0_1
{
    char _unk0x00[0x200];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x12F];
    int n330;                               // 0x330
    char _unk0x334[0x6C];
    unsigned char n3A0;                     // 0x3A0
    char _unk0x3A1[0x1F];
    int n3C0;                               // 0x3C0
};
struct Object_1452565D0
{
    Object_1452565D0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014511BC30(void*);   // 0x000000014511BC30
void sub_0000000145233C40(void*);   // 0x0000000145233C40
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014524FC90(void*, void*);   // 0x000000014524FC90
void* sub_0000000145262B20(void*, void*);   // 0x0000000145262B20
void* sub_0000000145262D30(void*);   // 0x0000000145262D30
void* sub_00000001452641D0(void*, void*, void*);   // 0x00000001452641D0

// 0x00000001452565D0
void sub_00000001452565D0(Object_1452565D0* pArg1, int nArg2)
{
    pArg1->p00->n330 = (unsigned int)nArg2 / 2;
    void* pLocal1 = &pArg1->p00->n3A0;
    void* pLocal2 = sub_0000000145262D30(&pArg1->n08);
    Object_1452565D0_2 tLocal3;
    void* pLocal4 = sub_00000001452641D0(pLocal1, &tLocal3, pLocal2);
    void* pLocal5 = &pArg1->p00->n3A0;
    Object_1452565D0_3 tLocal6;
    void* pLocal7 = sub_0000000145262B20(pLocal5, &tLocal6);
    if (sub_000000014524FC90(pLocal4, pLocal7))
    {
        int nLocal8 = pArg1->p00->n3C0 - 1;
        pArg1->p00->n3C0 = nLocal8;
        if (nLocal8 > 0)
        {
            sub_0000000145233C40(pArg1->p00);
            return;
        }
    }
    int nLocal9 = *(int*)sub_000000014511BC30(&pArg1->p00->n200);
    pArg1->p00->n3C0 = nLocal9;
}
