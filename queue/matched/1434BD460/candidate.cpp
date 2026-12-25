// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B6930;
struct Object_1434BD460;
struct Object_1434BD460_1;
struct Object_1434BD460_2;
struct Object_1434BD460_3;
struct Object_1434BD460_4;
struct Object_1434BD460_5;
struct Object_1434BD460_6;
struct Object_1434BD460_7;
struct Object_1434BD460_8;
struct Object_1434BD460_8
{
    int n00;                                // 0x00
    char _unk0x04[0x78];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    void* p98;                              // 0x98
};
struct Object_1434BD460_7
{
    char _unk0x00[0x59];
    char c59;                               // 0x59
    char _unk0x5A[0x6];
    void* p60;                              // 0x60
};
struct Object_1434BD460_6
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    void* p98;                              // 0x98
};
struct Object_1434BD460_5
{
    char _unk0x00[0x82];
    char c82;                               // 0x82
    char _unk0x83[0x5];
    void* p88;                              // 0x88
};
struct Object_1434BD460_4
{
    void* _unk0x00[5];
};
struct Object_1434BD460_3
{
    void* _unk0x00[6];
};
struct Object_1434BD460_2
{
    void* _unk0x00[5];
};
struct Object_1434BD460_1
{
    Object_1434BD460_7* p00;                // 0x00
    char _unk0x08[0x8];
    int* p10;                               // 0x10
};
struct Object_1434BD460
{
    void* _unk0x00[5];
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
int sub_0000000143415A10(int, int);   // 0x0000000143415A10
void* sub_00000001434270F0(void*, void*);   // 0x00000001434270F0
void sub_0000000143427350(void*);   // 0x0000000143427350
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
char sub_0000000143442120(void*, void*);   // 0x0000000143442120
void sub_00000001434B6930(Object_1434B6930*, void*, int, int*);   // 0x00000001434B6930
int sub_00000001434BBE70(void*, int);   // 0x00000001434BBE70
void sub_00000001434BEAD0(void*, void*, void*);   // 0x00000001434BEAD0
void sub_00000001434BEB70(void*, void*, void*);   // 0x00000001434BEB70
char sub_00000001434BFF10(int);   // 0x00000001434BFF10

// 0x00000001434BD460
void sub_00000001434BD460(Object_1434BD460_1* pArg1, Object_1434B6930* pArg2)
{
    Object_1434BD460 tLocal1;
    sub_00000001434270F0(&tLocal1, pArg1->p10);
    Object_1434BD460_2 tLocal2;
    sub_00000001434270F0(&tLocal2, pArg1->p10);
    if (sub_00000001434BFF10(*pArg1->p10))
    {
        sub_0000000143427350(&tLocal2);
        sub_0000000143427350(&tLocal1);
        return;
    }
    sub_00000001434B6930(pArg2, &tLocal1, 6, pArg1->p10);
    sub_00000001434B6930(pArg2, &tLocal2, 3, pArg1->p10);
    if (sub_00000001434BFF10(*pArg1->p10))
    {
        sub_0000000143427350(&tLocal2);
        sub_0000000143427350(&tLocal1);
        return;
    }
    Object_1434BD460_3 tLocal3;
    sub_00000001434270F0(&tLocal3, pArg1->p10);
    sub_00000001434BEAD0(pArg1, &tLocal3, pArg2);
    Object_1434BD460_4 tLocal4;
    sub_00000001434270F0(&tLocal4, pArg1->p10);
    for (int nLocal5 = 0; nLocal5 < sub_00000001433FEE50(&tLocal3); ++nLocal5)
    {
        Object_1434BD460_5* pLocal6 = (Object_1434BD460_5*)sub_0000000143427990(&tLocal3, nLocal5);
        if (pLocal6->c82)
            sub_00000001434BEB70(pArg1, &tLocal4, pLocal6->p88);
    }
    if (sub_00000001434BFF10(*pArg1->p10))
    {
        sub_0000000143427350(&tLocal4);
        sub_0000000143427350(&tLocal3);
        sub_0000000143427350(&tLocal2);
        sub_0000000143427350(&tLocal1);
        return;
    }
    for (int nLocal7 = 0; nLocal7 < sub_00000001433FEE50(&tLocal2); ++nLocal7)
    {
        Object_1434BD460_6* pLocal8 = (Object_1434BD460_6*)sub_0000000143427990(&tLocal2, nLocal7);
        Object_1434BD460_6* pLocal9 = nullptr;
        for (int nLocal10 = 0; nLocal10 < sub_00000001433FEE50(&tLocal1); ++nLocal10)
        {
            void* pLocal11;
            void* pLocal12;
            if ((pLocal11 = pLocal8->p98, (pLocal12 = sub_0000000143427990(&tLocal1, nLocal10), sub_0000000143442120(pLocal11, pLocal12))))
            {
                pLocal9 = pLocal8;
                break;
            }
        }
        if (!pLocal9)
            continue;
        if (pArg1->p00->c59)
        {
            void* pLocal13 = pArg1->p00->p60;
            int nLocal14 = sub_00000001434BBE70(pLocal13, pLocal9->n7C);
            int nLocal15;
            if (nLocal14 != -1 && (nLocal15 = sub_0000000143415A10(nLocal14, 0x1008)) == 9)
                continue;
        }
        for (int nLocal16 = 0; nLocal16 < sub_00000001433FEE50(&tLocal4); ++nLocal16)
        {
            Object_1434BD460_8* pLocal17 = (Object_1434BD460_8*)sub_0000000143427990(&tLocal4, nLocal16);
            if (pLocal17->n00 != 3)
                continue;
            if (pLocal9->n7C == pLocal17->n7C)
                sub_00000001434BEB70(pArg1, pLocal9->p98, pLocal17->p98);
        }
    }
    sub_0000000143427350(&tLocal4);
    sub_0000000143427350(&tLocal3);
    sub_0000000143427350(&tLocal2);
    sub_0000000143427350(&tLocal1);
}
