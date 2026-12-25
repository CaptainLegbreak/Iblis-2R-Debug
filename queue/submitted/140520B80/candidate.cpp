// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140520B80;
struct Object_140520B80_1;
struct Object_140520B80_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140520B80
{
    unsigned char n00;                      // 0x00
};

void sub_0000000140520C30(void*, int);   // 0x0000000140520C30
void* sub_000000014052DF40(void*, void*, int);   // 0x000000014052DF40
void* sub_000000014052E560(void*, void*);   // 0x000000014052E560
void* sub_0000000140535140(void*);   // 0x0000000140535140
void* sub_0000000140535430(void*);   // 0x0000000140535430

// 0x0000000140520B80
unsigned char sub_0000000140520B80(Object_140520B80* pArg1, int nArg2, int nArg3)
{
    int nLocal1;
    int nLocal2 = *(int*)sub_000000014052E560(&nLocal1, &nArg3);
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140535430(&pArg1->n00);
    void* pLocal5 = sub_0000000140535140(&pArg1->n00);
    Object_140520B80_1* pLocal6 = (Object_140520B80_1*)sub_000000014052DF40(pLocal5, pLocal4, nLocal3);
    if ((void*)pLocal6 != (void*)sub_0000000140535430(&pArg1->n00))
    {
        pLocal6->n04 = nArg3;
        sub_0000000140520C30(pArg1, nArg2);
        return 1;
    }
    return 0;
}
