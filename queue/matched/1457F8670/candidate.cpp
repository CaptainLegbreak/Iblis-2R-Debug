// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F8670;
struct Object_1457F8670
{
    char _unk0x00[0x40];
};

void sub_00000001457FA550(void*, float);   // 0x00000001457FA550
void sub_00000001457FAA20(void*, int);   // 0x00000001457FAA20
void* sub_0000000145A35BF0(void*);   // 0x0000000145A35BF0
void sub_0000000145A35C40(void*);   // 0x0000000145A35C40
void* sub_0000000145A35C90(void*, void*);   // 0x0000000145A35C90

// 0x00000001457F8670
void* sub_00000001457F8670(void* pArg1, int nArg2, float fArg3)
{
    Object_1457F8670 tLocal1;
    sub_0000000145A35BF0(&tLocal1);
    int nLocal2 = 0;
    if (nArg2 == 0)
        nLocal2 = 0;
    else if (nArg2 == 1)
        nLocal2 = 1;
    sub_00000001457FAA20(&tLocal1, nLocal2);
    sub_00000001457FA550(&tLocal1, fArg3);
    sub_0000000145A35C90(pArg1, &tLocal1);
    sub_0000000145A35C40(&tLocal1);
    return pArg1;
}
