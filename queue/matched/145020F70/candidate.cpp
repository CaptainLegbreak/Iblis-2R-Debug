// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145020F70;
struct Object_145020F70_1;
struct Object_145020F70_2;
struct Object_145020F70_3;
struct Object_145020F70_4;
struct Object_145020F70_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145020F70_3
{
    void* _unk0x00[3];
};
struct Object_145020F70_2
{
    void* _unk0x00[3];
};
struct Object_145020F70_1
{
    void* _unk0x00[2];
};
struct Object_145020F70
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                      // 0xA8
};

void sub_0000000145010DF0(void*);   // 0x0000000145010DF0
bool sub_0000000145013840(void*, void*);   // 0x0000000145013840
void* sub_0000000145015250(void*);   // 0x0000000145015250
void* sub_0000000145015570(void*);   // 0x0000000145015570
void sub_0000000145018BB0(void*, void*);   // 0x0000000145018BB0
void* sub_000000014502B8F0(void*, void*);   // 0x000000014502B8F0
void* sub_0000000145032340(void*, void*);   // 0x0000000145032340
void sub_0000000145035B20(void*);   // 0x0000000145035B20
void* sub_0000000145035D50(void*, void*);   // 0x0000000145035D50
void* sub_0000000145038400(void*);   // 0x0000000145038400
void* sub_0000000145128090(void*, void*);   // 0x0000000145128090

// 0x0000000145020F70
void sub_0000000145020F70(Object_145020F70* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n88;
    Object_145020F70_1 tLocal2;
    sub_0000000145035D50(pLocal1, sub_0000000145128090(pArg2, &tLocal2));
    sub_0000000145010DF0(&tLocal2);
    while (sub_0000000145038400(&pArg1->n88) > (void*)0x400)
    {
        sub_0000000145035B20(&pArg1->n88);
    }
    void* pLocal3 = &pArg1->nA8;
    Object_145020F70_2 tLocal4;
    sub_000000014502B8F0(pLocal3, &tLocal4);
    Object_145020F70_3 tLocal5;
    sub_0000000145032340(pLocal3, &tLocal5);
    for (; sub_0000000145013840(&tLocal4, &tLocal5); sub_0000000145015570(&tLocal4))
    {
        Object_145020F70_4* pLocal6 = (Object_145020F70_4*)sub_0000000145015250(&tLocal4);
        void* pLocal7 = &pLocal6->n08;
        sub_0000000145018BB0(pLocal7, pArg2);
    }
}
