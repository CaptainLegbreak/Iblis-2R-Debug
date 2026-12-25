// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414436D0;
struct Object_1414436D0_1;
struct Object_1414436D0_2;
struct Object_1414436D0_3;
struct Object_1414436D0_4;
struct Object_1414436D0_4
{
    void* _unk0x00[2];
};
struct Object_1414436D0_3
{
    char _unk0x00[0x28];
};
struct Object_1414436D0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x14F];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x14F];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x213];
    float f53C;                             // 0x53C
};
struct Object_1414436D0_1
{
    void* _unk0x00[2];
};
struct Object_1414436D0
{
    char _unk0x00[0x1518];
    unsigned char n1518;                    // 0x1518
};

void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_00000001412B22D0(void*, void*);   // 0x00000001412B22D0
void sub_0000000141444570(void*, void*, void*, int, void*, float);   // 0x0000000141444570
void sub_0000000141445900(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000141445900
void* sub_000000014144DBE0(void*);   // 0x000000014144DBE0
void sub_000000014144E3B0(void*);   // 0x000000014144E3B0
bool sub_000000014144F130(void*);   // 0x000000014144F130
void* sub_00000001414508C0(void*);   // 0x00000001414508C0
void* sub_0000000141450900(void*);   // 0x0000000141450900
bool sub_0000000141450AA0(void*);   // 0x0000000141450AA0
void* sub_0000000141450BD0(void*);   // 0x0000000141450BD0
void* sub_0000000141450C30(void*);   // 0x0000000141450C30
void* sub_0000000141450FE0(void*, void*);   // 0x0000000141450FE0
void sub_0000000141451190(void*, void*);   // 0x0000000141451190

// 0x00000001414436D0
void sub_00000001414436D0(Object_1414436D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = &pArg1->n1518;
    Object_1414436D0_1 tLocal2;
    sub_0000000141450FE0(pLocal1, &tLocal2);
    Object_1414436D0* pLocal3 = pArg1;
    Object_1414436D0_2* pLocal4 = (Object_1414436D0_2*)sub_0000000141450900(pLocal3);
    for (Object_1414436D0_2* pLocal5 = (Object_1414436D0_2*)sub_0000000141450C30(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1414436D0_2* pLocal6 = pLocal4;
        Object_1414436D0_3 tLocal7;
        sub_000000014144DBE0(&tLocal7);
        if (sub_000000014144F130(&pLocal6->n88))
        {
            void* pLocal8 = &pLocal6->n88;
            sub_0000000141451190(&tLocal7, &pLocal8);
        }
        if (sub_000000014144F130(&pLocal6->n1D8))
        {
            void* pLocal9 = &pLocal6->n1D8;
            sub_0000000141451190(&tLocal7, &pLocal9);
        }
        if (!sub_0000000141450AA0(&tLocal7))
        {
            Object_1414436D0_4 tLocal10;
            Object_1414436D0_4* pLocal11 = &tLocal10;
            sub_0000000141445900(pArg1, pLocal6, &tLocal7, pArg2, pArg3, pArg4, sub_00000001412B22D0(pLocal11, &tLocal2));
            Object_1414436D0_3* pLocal12 = &tLocal7;
            void** pLocal13 = (void**)sub_00000001414508C0(pLocal12);
            for (void** pLocal14 = (void**)sub_0000000141450BD0(pLocal12); pLocal13 != pLocal14; ++pLocal13)
            {
                void* pLocal15 = *pLocal13;
                sub_0000000141444570(pLocal15, &tLocal2, pArg5, nArg6, &pLocal6->n328, pLocal6->f53C);
            }
        }
        sub_000000014144E3B0(&tLocal7);
    }
    sub_0000000141066BE0(&tLocal2);
}
