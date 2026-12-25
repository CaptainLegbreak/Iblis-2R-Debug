// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403ABBD0;
struct Object_1403ABBD0_1;
struct Object_1403ABBD0_2;
struct Object_1403ABBD0_3;
struct Object_1403ABBD0_4;
struct Object_1403AC290;
struct Object_1403ABBD0_4
{
    char _unk0x00;
};
struct Object_1403ABBD0_3
{
    void* _unk0x00[2];
};
struct Object_1403ABBD0_2
{
    void* _unk0x00[2];
};
struct Object_1403ABBD0_1
{
    void* _unk0x00[2];
};
struct Object_1403ABBD0
{
    void* _unk0x00[2];
};
struct Object_1403AC290
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
};

void* sub_00000001403A9FD0(void*, void*);   // 0x00000001403A9FD0
void sub_00000001403AA620(void*, void*, unsigned char);   // 0x00000001403AA620
void* sub_00000001403AC290(Object_1403AC290*, void*);   // 0x00000001403AC290
void sub_00000001403AC2D0(void*, void*);   // 0x00000001403AC2D0
void sub_00000001403AC320(void*, void*);   // 0x00000001403AC320
void* sub_00000001403AC3E0(void*, void*);   // 0x00000001403AC3E0

// 0x00000001403ABBD0
void sub_00000001403ABBD0(Object_1403AC290* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = nLocal2;
    Object_1403ABBD0 tLocal4;
    Object_1403ABBD0_1 tLocal5;
    tLocal5 = *(Object_1403ABBD0_1*)sub_00000001403AC3E0(pArg1, &tLocal4);
    Object_1403ABBD0_1 tLocal6;
    tLocal6 = tLocal5;
    Object_1403ABBD0_2 tLocal7;
    Object_1403ABBD0_3 tLocal8;
    tLocal8 = *(Object_1403ABBD0_3*)sub_00000001403AC290(pArg1, &tLocal7);
    Object_1403ABBD0_3 tLocal9;
    tLocal9 = tLocal8;
    Object_1403ABBD0_1 tLocal10;
    tLocal10 = tLocal6;
    Object_1403ABBD0_3 tLocal11;
    tLocal11 = tLocal9;
    sub_00000001403AA620(&tLocal11, &tLocal10, nLocal3);
    for (unsigned long long nLocal12 = 0; nLocal12 < pArg1->n08; ++nLocal12)
    {
        sub_00000001403AC320(pArg1, pArg1->p00[nLocal12]);
    }
    Object_1403ABBD0_4 tLocal13;
    sub_00000001403A9FD0(&tLocal13, pArg1);
    sub_00000001403AC2D0(&tLocal13, pArg1->p00);
}
