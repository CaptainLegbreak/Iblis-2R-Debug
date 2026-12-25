// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365BDE0;
struct Object_14365BDE0_1;
struct Object_14365BDE0_2;
struct Object_14365BDE0_3;
struct Object_14365BDE0_3
{
    char _unk0x00[0x10];
};
struct Object_14365BDE0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_14365BDE0_1
{
    Object_14365BDE0_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14365BDE0
{
    char _unk0x00[0x8];
    Object_14365BDE0_2* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void* sub_000000014365B1F0(void*, void*);   // 0x000000014365B1F0
int sub_000000014365C260(void*, void*, int);   // 0x000000014365C260
void* sub_000000014365C470(void*);   // 0x000000014365C470
void* sub_000000014365C490(void*);   // 0x000000014365C490
void sub_000000014365CA10(void*);   // 0x000000014365CA10
void* sub_000000014365CC20(void*, int);   // 0x000000014365CC20

// 0x000000014365BDE0
void* sub_000000014365BDE0(Object_14365BDE0* pArg1, Object_14365BDE0_1* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_000000014365B1F0(&nLocal1, pArg3) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_000000014365C260(pArg1, pArg3, nLocal2);
    if (nLocal3 != -1)
    {
        pArg2->p00 = &pArg1->p08[(unsigned long long)nLocal3];
        pArg2->n08 = 0;
        return pArg2;
    }
    Object_14365BDE0_2* pLocal4 = (Object_14365BDE0_2*)sub_000000014365CC20(pArg1, nLocal2);
    Object_14365BDE0_3* pLocal5 = (Object_14365BDE0_3*)sub_0000000140335550((void*)16, &pLocal4->n00);
    *pLocal5 = *(Object_14365BDE0_3*)sub_000000014365C490(pArg3);
    void* pLocal6 = sub_0000000140335550((void*)8, &pLocal4->n10);
    void* pLocal7 = sub_000000014365C470(pArg4);
    sub_0000000143601960(pLocal6, pLocal7);
    sub_000000014365CA10(pArg1);
    pArg2->p00 = pLocal4;
    pArg2->n08 = 1;
    return pArg2;
}
