// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC93F0;
struct Object_143EC93F0_1;
struct Object_143EC93F0_2;
struct Object_143EC93F0_2
{
    char _unk0x00[0x8];
};
struct Object_143EC93F0_1
{
    void* _unk0x00[2];
};
struct Object_143EC93F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x71];
    unsigned char n72;                      // 0x72
    unsigned char n73;                      // 0x73
    char _unk0x74[0x4];
    Object_143EC93F0_2 t78;                 // 0x78
    unsigned long long n80;                 // 0x80
    unsigned int n88;                       // 0x88
    char _unk0x8C[0x34];
    unsigned char nC0;                      // 0xC0
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_000000014103DD30(void*);   // 0x000000014103DD30
int sub_0000000143EC8380(void*, void*);   // 0x0000000143EC8380

// 0x0000000143EC93F0
void sub_0000000143EC93F0(Object_143EC93F0* pArg1)
{
    void* pLocal1 = sub_000000014103DD30(&pArg1->nC0);
    int nLocal2 = sub_0000000143EC8380(pLocal1, &pArg1->n00);
    if (nLocal2 == 0)
    {
        if (pArg1->n73 && (unsigned long long)pArg1->n88 > pArg1->n80)
        {
            pArg1->n88 = (unsigned int)((unsigned long long)pArg1->n88 % pArg1->n80);
            Object_143EC93F0_1 tLocal3;
            pArg1->t78 = *(Object_143EC93F0_2*)sub_00000001403EF270(&tLocal3);
            pArg1->n73 = 0;
        }
        return;
    }
    if (nLocal2 == 2)
        pArg1->n72 = 1;
}
