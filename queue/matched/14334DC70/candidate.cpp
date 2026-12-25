// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14334DC70;
struct Object_14334DC70_1;
struct Object_14334DC70_2;
struct Object_14334DC70_3;
struct Object_14334DC70_4;
struct Object_14334DC70_5;
struct Object_14334DC70_5
{
    char _unk0x00;
};
struct Object_14334DC70_4
{
    void* _unk0x00[2];
};
struct Object_14334DC70_3
{
    void* _unk0x00[2];
};
struct Object_14334DC70_2
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_14334DC70_1
{
    void* _unk0x00[2];
};
struct Object_14334DC70
{
    void* _unk0x00[2];
};

void* sub_00000001432FF940(void*, void*);   // 0x00000001432FF940
void sub_000000014331A480(void*, void*, unsigned char);   // 0x000000014331A480
void* sub_000000014334FFF0(void*, void*);   // 0x000000014334FFF0
void sub_0000000143350400(void*, void*);   // 0x0000000143350400
void sub_00000001433504C0(void*, void*);   // 0x00000001433504C0
void* sub_0000000143350920(void*, void*);   // 0x0000000143350920

// 0x000000014334DC70
void sub_000000014334DC70(Object_14334DC70_2* pArg1)
{
    Object_14334DC70 tLocal1;
    Object_14334DC70_1 tLocal2;
    tLocal2 = *(Object_14334DC70_1*)sub_0000000143350920(pArg1, &tLocal1);
    Object_14334DC70_3 tLocal3;
    Object_14334DC70_4 tLocal4;
    tLocal4 = *(Object_14334DC70_4*)sub_000000014334FFF0(pArg1, &tLocal3);
    unsigned char nLocal5;
    sub_000000014331A480(&tLocal4, &tLocal2, nLocal5);
    for (unsigned long long nLocal6 = 0; nLocal6 < pArg1->n08; ++nLocal6)
    {
        sub_00000001433504C0(pArg1, pArg1->p00[nLocal6]);
    }
    Object_14334DC70_5 tLocal7;
    sub_00000001432FF940(&tLocal7, pArg1);
    sub_0000000143350400(&tLocal7, pArg1->p00);
}
