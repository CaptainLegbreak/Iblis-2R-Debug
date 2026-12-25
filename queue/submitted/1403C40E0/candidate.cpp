// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1403C40E0)(void*, void*, void*, int);
struct Object_1403C40E0;
struct Object_1403C40E0_1;
struct Object_1403C40E0_2;
struct Object_1403C40E0_2
{
    char _unk0x00[0x18];
    Fn_1403C40E0 p18;                       // 0x18
};
struct Object_1403C40E0_1
{
    void* _unk0x00[2];
};
struct Object_1403C40E0
{
    Object_1403C40E0_2* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403BEFC0(void*);   // 0x00000001403BEFC0
void* sub_00000001403BEFD0(void*, void*);   // 0x00000001403BEFD0
void sub_00000001403C2640(void*);   // 0x00000001403C2640

// 0x00000001403C40E0
void* sub_00000001403C40E0(Object_1403C40E0* pArg1, void* pArg2, long long nArg3, int nArg4, int nArg5)
{
    if ((nArg5 & 0x18) == 24 && nArg4 == 1)
    {
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    sub_00000001403C2640(pArg1);
    Object_1403C40E0_1 tLocal1;
    sub_00000001403BEFC0(&tLocal1);
    Object_1403C40E0_1 tLocal2;
    Object_1403C40E0_1 tLocal3;
    switch (nArg4)
    {
    case 0:
        sub_00000001403BEFD0(&tLocal3, (void*)nArg3);
        tLocal1 = tLocal3;
        break;
    case 1:
        if (nArg5 & 8)
        {
            Object_1403C40E0_1 tLocal4;
            sub_00000001403BEFD0(&tLocal4, (void*)(pArg1->n10 - pArg1->n08 + nArg3));
            tLocal1 = tLocal4;
        }
        else if (nArg5 & 0x10)
        {
            Object_1403C40E0_1 tLocal5;
            sub_00000001403BEFD0(&tLocal5, (void*)(pArg1->n28 - pArg1->n20 + nArg3));
            tLocal1 = tLocal5;
        }
        break;
    case 2:
        sub_00000001403BEFD0(&tLocal2, (void*)((long long)sub_0000000140363840(&pArg1->n38) + nArg3));
        tLocal1 = tLocal2;
        break;
    default:
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    Fn_1403C40E0 pLocal6 = pArg1->p00->p18;
    Object_1403C40E0_1 tLocal7;
    tLocal7 = tLocal1;
    pLocal6(pArg1, pArg2, &tLocal7, nArg5);
    return pArg2;
}
