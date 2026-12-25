// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14364C940;
struct Object_14364C940_1;
struct Object_14364C940_2;
struct Object_14364C940_3;
struct Object_14364C940_3
{
    char _unk0x00[0x9];
};
struct Object_14364C940_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};
struct Object_14364C940_1
{
    Object_14364C940_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14364C940
{
    char _unk0x00[0x8];
    Object_14364C940_2* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
int sub_000000014364CEA0(void*, void*, int);   // 0x000000014364CEA0
void* sub_000000014364D640(void*);   // 0x000000014364D640
void* sub_000000014364E470(void*, void*);   // 0x000000014364E470
void sub_000000014364E660(void*);   // 0x000000014364E660
void* sub_000000014364E960(void*, int);   // 0x000000014364E960

// 0x000000014364C940
void* sub_000000014364C940(Object_14364C940* pArg1, Object_14364C940_1* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_000000014364E470(&nLocal1, pArg3) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_000000014364CEA0(pArg1, pArg3, nLocal2);
    if (nLocal3 != -1)
    {
        pArg2->p00 = &pArg1->p08[(unsigned long long)nLocal3];
        pArg2->n08 = 0;
        return pArg2;
    }
    Object_14364C940_2* pLocal4 = (Object_14364C940_2*)sub_000000014364E960(pArg1, nLocal2);
    Object_14364C940_3* pLocal5 = (Object_14364C940_3*)sub_0000000140335550((void*)9, &pLocal4->n00);
    *pLocal5 = *(Object_14364C940_3*)sub_000000014364D640(pArg3);
    int* pLocal6 = (int*)sub_0000000140335550((void*)4, &pLocal4->n0C);
    *pLocal6 = *(int*)sub_0000000140DA8190(pArg4);
    sub_000000014364E660(pArg1);
    pArg2->p00 = pLocal4;
    pArg2->n08 = 1;
    return pArg2;
}
