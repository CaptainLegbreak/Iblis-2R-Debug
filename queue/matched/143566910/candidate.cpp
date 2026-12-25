// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143539490;
struct Object_143566910;
struct Object_143566910_1;
struct Object_143566910_2;
struct Object_143566910_3;
struct Object_143566910_3
{
    char _unk0x00[0x10];
};
struct Object_143566910_2
{
    Object_143566910_3* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143566910_1
{
    char _unk0x00[0x8];
    Object_143566910_3* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};
struct Object_143566910
{
    char _unk0x00[0x10];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143539490(void*, Object_143539490*);   // 0x0000000143539490
int sub_0000000143565BD0(void*, void*, int);   // 0x0000000143565BD0
void* sub_0000000143566900(void*);   // 0x0000000143566900
void sub_0000000143566C00(void*);   // 0x0000000143566C00
void* sub_00000001435674F0(void*, int);   // 0x00000001435674F0

// 0x0000000143566910
void* sub_0000000143566910(Object_143566910_1* pArg1, Object_143566910_2* pArg2, Object_143566910* pArg3)
{
    Object_143539490* pLocal1 = (Object_143539490*)sub_0000000143566900(pArg3);
    unsigned char nLocal2;
    int nLocal3 = (int)((long long)sub_0000000143539490(&nLocal2, pLocal1) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal4 = sub_0000000143565BD0(pArg1, pLocal1, nLocal3);
    if (nLocal4 != -1)
    {
        pArg2->p00 = &pArg1->p08[(unsigned long long)nLocal4];
        pArg2->n08 = 0;
        return pArg2;
    }
    Object_143566910_3* pLocal5 = (Object_143566910_3*)sub_00000001435674F0(pArg1, nLocal3);
    Object_143566910* pLocal6 = (Object_143566910*)sub_0000000140335550((void*)16, pLocal5);
    *pLocal6 = *pArg3;
    sub_0000000143566C00(pArg1);
    pArg2->p00 = pLocal5;
    pArg2->n08 = 1;
    return pArg2;
}
