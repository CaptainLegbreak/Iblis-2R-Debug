// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143539490;
struct Object_14353CB70;
struct Object_14353CB70_1;
struct Object_14353CB70_2;
struct Object_14353CB70_3;
struct Object_14353CB70_3
{
    char _unk0x00[0x10];
};
struct Object_14353CB70_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
};
struct Object_14353CB70_1
{
    Object_14353CB70_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14353CB70
{
    char _unk0x00[0x8];
    Object_14353CB70_2* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143538E40(void*);   // 0x0000000143538E40
void* sub_0000000143539490(void*, Object_143539490*);   // 0x0000000143539490
int sub_000000014353D9E0(void*, void*, int);   // 0x000000014353D9E0
void* sub_000000014353F680(void*);   // 0x000000014353F680
void* sub_0000000143541DC0(void*, void*);   // 0x0000000143541DC0
void sub_0000000143547260(void*);   // 0x0000000143547260
void* sub_00000001435483E0(void*, int);   // 0x00000001435483E0

// 0x000000014353CB70
void* sub_000000014353CB70(Object_14353CB70* pArg1, Object_14353CB70_1* pArg2, Object_143539490* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_0000000143539490(&nLocal1, pArg3) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_000000014353D9E0(pArg1, pArg3, nLocal2);
    if (nLocal3 != -1)
    {
        pArg2->p00 = &pArg1->p08[(unsigned long long)nLocal3];
        pArg2->n08 = 0;
        return pArg2;
    }
    Object_14353CB70_2* pLocal4 = (Object_14353CB70_2*)sub_00000001435483E0(pArg1, nLocal2);
    Object_14353CB70_3* pLocal5 = (Object_14353CB70_3*)sub_0000000140335550((void*)16, &pLocal4->n00);
    *pLocal5 = *(Object_14353CB70_3*)sub_0000000143538E40(pArg3);
    void* pLocal6 = sub_0000000140335550((void*)32, &pLocal4->n10);
    sub_0000000143541DC0(pLocal6, sub_000000014353F680(pArg4));
    sub_0000000143547260(pArg1);
    pArg2->p00 = pLocal4;
    pArg2->n08 = 1;
    return pArg2;
}
