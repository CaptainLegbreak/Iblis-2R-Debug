// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143359130;
struct Object_143359130_1;
struct Object_143359130_2;
struct Object_143359130_3;
struct Object_143359130_4;
struct Object_143359130_4
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_143359130_3
{
    char _unk0x00;
};
struct Object_143359130_2
{
    void* _unk0x00[2];
};
struct Object_143359130_1
{
    void* _unk0x00[4];
};
struct Object_143359130
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_000000014336ADF0(void*, void*, void*);   // 0x000000014336ADF0
void sub_000000014336AE50(void*, void*, void*);   // 0x000000014336AE50
void sub_000000014336AEB0(void*, void*, void*);   // 0x000000014336AEB0
void* sub_000000014336DFD0(void*);   // 0x000000014336DFD0
void* sub_0000000143376B80(void*, void*);   // 0x0000000143376B80
void* sub_0000000143378260(void*, void*, void*);   // 0x0000000143378260
void sub_000000014337EB20(void*);   // 0x000000014337EB20
void sub_0000000143391820(void*);   // 0x0000000143391820

// 0x0000000143359130
void* sub_0000000143359130(Object_143359130* pArg1, Object_14101D360* pArg2, Object_143359130_4* pArg3, void** pArg4)
{
    void* pLocal1 = sub_000000014336DFD0(pArg1->p10);
    Object_143359130_1 tLocal2;
    Object_143359130_2 tLocal3;
    sub_0000000143376B80(&tLocal2, sub_0000000143378260(&tLocal3, pArg1, &pLocal1));
    Object_143359130_3 tLocal4 = {};
    unsigned char nLocal5;
    switch (pArg3->n08)
    {
    case 0:
        sub_000000014336ADF0(&nLocal5, pLocal1, pArg3->p00);
        break;
    case 1:
        sub_000000014336AE50(&nLocal5, pLocal1, pArg3->p00);
        break;
    case 2:
        sub_000000014336AEB0(&nLocal5, pLocal1, pArg3->p00);
    }
    *pArg4 = pLocal1;
    sub_0000000143391820(&tLocal2);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337EB20(&tLocal2);
    return pArg2;
}
