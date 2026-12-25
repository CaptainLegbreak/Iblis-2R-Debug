// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459EC960;
struct Object_1459EC960_1;
struct Object_1459EC960_2;
struct Object_1459EC960_3;
struct Object_1459EC960_4;
struct Object_1459EC960_4
{
    void* _unk0x00[4];
};
struct Object_1459EC960_3
{
    virtual void* Slot0();
};
struct Object_1459EC960_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1459EC960_1
{
    virtual void* Slot0();
};
struct Object_1459EC960
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

void* sub_00000001451E0FD0(void*);   // 0x00000001451E0FD0
void sub_00000001451E12B0(void*);   // 0x00000001451E12B0
void* sub_0000000145879DE0(void*, void*);   // 0x0000000145879DE0
void* sub_0000000145879FE0(void*);   // 0x0000000145879FE0
void* sub_000000014587B270(void*);   // 0x000000014587B270
void sub_0000000145883250(void*, void*);   // 0x0000000145883250
void* sub_00000001458C2310(void*, void*, void*, void*);   // 0x00000001458C2310
void sub_00000001459EBE10(void*);   // 0x00000001459EBE10
void sub_00000001459ED550(void*, void*);   // 0x00000001459ED550

// 0x00000001459EC960
void sub_00000001459EC960(Object_1459EC960* pArg1)
{
    sub_00000001459EBE10(pArg1);
    void* pLocal1 = &pArg1->n38;
    Object_1459EC960_1* pLocal2 = (Object_1459EC960_1*)sub_0000000145879FE0(&pArg1->n30);
    sub_0000000145883250(pLocal1, pLocal2->Slot0());
    for (long long nLocal3 = 0; nLocal3 != (long long)sub_000000014587B270(&pArg1->n38); ++nLocal3)
    {
        void* pLocal4 = &pArg1->n38;
        *(unsigned char*)sub_0000000145879DE0(pLocal4, (void*)nLocal3) = 1;
    }
    void* pLocal5 = &((Object_1459EC960_2*)sub_0000000145879FE0(&pArg1->n30))->n08;
    unsigned char nLocal6;
    void* pLocal7 = sub_00000001451E0FD0(&nLocal6);
    unsigned char nLocal8 = 0;
    Object_1459EC960_3* pLocal9 = (Object_1459EC960_3*)sub_0000000145879FE0(&pArg1->n30);
    void* pLocal10 = pLocal9->Slot0();
    Object_1459EC960_4 tLocal11;
    void* pLocal12 = sub_00000001458C2310(&tLocal11, pLocal10, &nLocal8, pLocal7);
    sub_00000001459ED550(pLocal5, pLocal12);
    sub_00000001451E12B0(&tLocal11);
}
