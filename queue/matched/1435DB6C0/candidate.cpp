// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435DB6C0;
struct Object_1435DB6C0_1;
struct Object_1435DB6C0_1
{
    char _unk0x00[0x10];
};
struct Object_1435DB6C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001435DB680(void*, void*);   // 0x00000001435DB680
void sub_00000001435DBA00(void*, void*);   // 0x00000001435DBA00
void sub_00000001435DBDD0(void*, int);   // 0x00000001435DBDD0
void sub_00000001435EFE40(void*, void*);   // 0x00000001435EFE40

// 0x00000001435DB6C0
void sub_00000001435DB6C0(Object_1435DB6C0* pArg1, void* pArg2, Object_1435DB6C0_1* pArg3, int nArg4)
{
    sub_00000001435EFE40(&pArg1->n08, pArg2);
    sub_00000001435EFE40(&pArg1->n08, (void*)" = ");
    for (unsigned int nLocal1 = 0; nLocal1 < nArg4; ++nLocal1)
    {
        sub_00000001435DBA00(pArg1, &pArg3[(unsigned long long)nLocal1]);
        unsigned char nLocal2 = 32;
        sub_00000001435DB680(&pArg1->n08, &nLocal2);
    }
    sub_00000001435DBDD0(&pArg1->n08, 1);
    unsigned char nLocal3 = 10;
    sub_00000001435DB680(&pArg1->n08, &nLocal3);
}
