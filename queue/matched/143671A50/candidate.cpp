// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143671A50;
struct Object_143671A50_1;
struct Object_143671A50_2;
struct Object_143673880_1;
struct Object_143673880_3;
struct Object_143673880_Arg1;
struct Object_1436A8500;
struct Object_1436ABB90_Arg1;
struct Object_143673880_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1436ABB90_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143671A50_2
{
    char _unk0x00[0x30];
    Object_143673880_1* p30;                // 0x30
};
struct Object_143671A50_1
{
    char _unk0x00[0x8];
    Object_143671A50_1* p08;                // 0x08
};
struct Object_143671A50
{
    char _unk0x00[0x10];
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};
struct Object_143673880_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_143671A50_1* p08;                // 0x08
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    char _unk0x20[0x90];
    void* pB0;                              // 0xB0
    char _unk0xB8[0xD2];
    unsigned char n18A;                     // 0x18A
};

void sub_0000000143672860(void*);   // 0x0000000143672860
int sub_0000000143673880(Object_143673880_Arg1, Object_143673880_3*, Object_143673880_1*);   // 0x0000000143673880
// iblis: differs the caller makes a copy of the object: it is passed by value
int sub_00000001436756E0(void*, void*, void*);   // 0x00000001436756E0
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436ABB90(Object_1436ABB90_Arg1, void*, void*);   // 0x00000001436ABB90

// 0x0000000143671A50
int sub_0000000143671A50(Object_143673880_3* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    Object_143671A50 tLocal2;
    Object_1436A8500 tLocal3;
    tLocal2 = *(Object_143671A50*)sub_00000001436A8500(&tLocal3);
    if (!pArg1 || pArg1->n00 != 0xBAB1E)
        return 1;
    if (pArg1->n18A)
        return 8;
    Object_143671A50_1* pLocal4 = pArg1->p08;
    while (pLocal4)
    {
        do
        {
        } while (0);
        int nLocal5 = sub_00000001436756E0(pArg1, &tLocal2, pLocal4);
        do
        {
        } while (0);
        if (nLocal5 != 0)
            nLocal1 = nLocal5;
        pLocal4 = pLocal4->p08;
    }
    Object_143671A50_2* pLocal6;
    do
    {
        pArg1->pB0 = sub_00000001436ABB90(*(Object_1436ABB90_Arg1*)(&tLocal2), pArg1->pB0, &pLocal6);
        if (pLocal6)
            sub_0000000143673880(*(Object_143673880_Arg1*)(&tLocal2), pArg1, pLocal6->p30);
    } while (pLocal6);
    *pArg2 = pArg1->n1C;
    if (nLocal1 <= 0)
        sub_0000000143672860(pArg1);
    return nLocal1;
}
