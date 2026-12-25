// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14352DF50;
struct Object_14352DF50_1;
struct Object_14352DF50_2;
struct Object_143532600_1;
struct Object_143533240;
struct Object_14352DF50_2
{
    char _unk0x00[0x8];
};
struct Object_14352DF50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_14352DF50
{
    Object_14352DF50_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143533240
{
    char _unk0x00[0x8];
    Object_14352DF50_1* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014352DC00(void*, void*);   // 0x000000014352DC00
int sub_000000014352F290(void*, void*, int);   // 0x000000014352F290
void* sub_000000014352FAD0(void*);   // 0x000000014352FAD0
void* sub_000000014352FC00(void*);   // 0x000000014352FC00
void* sub_0000000143532600(void*, Object_143532600_1*);   // 0x0000000143532600
void sub_0000000143533240(Object_143533240*);   // 0x0000000143533240
void* sub_0000000143533380(void*, int);   // 0x0000000143533380

// 0x000000014352DF50
void* sub_000000014352DF50(Object_143533240* pArg1, Object_14352DF50* pArg2, Object_143532600_1* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_0000000143532600(&nLocal1, pArg3) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_000000014352F290(pArg1, pArg3, nLocal2);
    if (nLocal3 != -1)
    {
        pArg2->p00 = &pArg1->p08[(unsigned long long)nLocal3];
        pArg2->n08 = 0;
        return pArg2;
    }
    Object_14352DF50_1* pLocal4 = (Object_14352DF50_1*)sub_0000000143533380(pArg1, nLocal2);
    Object_14352DF50_2* pLocal5 = (Object_14352DF50_2*)sub_0000000140335550((void*)8, &pLocal4->n00);
    *pLocal5 = *(Object_14352DF50_2*)sub_000000014352FC00(pArg3);
    void* pLocal6 = sub_0000000140335550((void*)8, &pLocal4->n08);
    sub_000000014352DC00(pLocal6, sub_000000014352FAD0(pArg4));
    sub_0000000143533240(pArg1);
    pArg2->p00 = pLocal4;
    pArg2->n08 = 1;
    return pArg2;
}
