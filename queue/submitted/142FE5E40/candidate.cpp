// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE5E40;
struct Object_142FE5E40_1;
struct Object_142FE5E40_2;
struct Object_142FE5E40_3;
struct Object_142FE5E40_4;
struct Object_142FE5E40_5;
struct sub_000000014033A950_Object;
struct Object_142FE5E40_5
{
    void* _unk0x00[2];
};
struct Object_142FE5E40_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_142FE5E40_3
{
    void* _unk0x00[3];
};
struct Object_142FE5E40_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_142FE5E40_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FE5E40
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014110B720(void*);   // 0x000000014110B720
void* sub_0000000142FEACA0(void*, void*, void*, void*);   // 0x0000000142FEACA0
void* sub_0000000142FEBCC0(void*);   // 0x0000000142FEBCC0
void* sub_0000000142FECC30(void*);   // 0x0000000142FECC30
void* sub_0000000142FED540(void*, void*);   // 0x0000000142FED540
void* sub_0000000142FEFD90(void*);   // 0x0000000142FEFD90
void* sub_0000000142FF0710(void*, void*);   // 0x0000000142FF0710
void* sub_0000000142FF1630(void*);   // 0x0000000142FF1630

// 0x0000000142FE5E40
void sub_0000000142FE5E40(Object_142FE5E40* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nD0);
    void* pLocal2 = &pArg1->nD8;
    void* pLocal3 = sub_0000000142FF0710(pLocal2, &pArg2);
    Object_142FE5E40_1** pLocal4 = (Object_142FE5E40_1**)(&pLocal3);
    if ((void*)*pLocal4 != (void*)sub_0000000142FEFD90(&pArg1->nD8))
    {
        Object_142FE5E40_2* pLocal5;
        if ((unsigned long long)(long long)nArg3 < (unsigned long long)sub_0000000142FF1630(&(*pLocal4)->n08))
        {
            void* pLocal6 = &(*pLocal4)->n08;
            pLocal5 = (Object_142FE5E40_2*)sub_0000000142FED540(pLocal6, (void*)(long long)nArg3);
        }
        else
            pLocal5 = (Object_142FE5E40_2*)sub_0000000142FEBCC0(&(*pLocal4)->n08);
        Object_142FE5E40_2* pLocal7 = pLocal5;
        Object_142FE5E40_2* pLocal8 = pLocal7;
        pLocal8->n00 = nArg4;
        pLocal8->n04 = nArg5;
        pLocal8->n08 = nArg6;
    }
    else
    {
        Object_142FE5E40_3 tLocal9;
        sub_0000000142FECC30(&tLocal9);
        Object_142FE5E40_4* pLocal10 = (Object_142FE5E40_4*)sub_0000000142FEBCC0(&tLocal9);
        pLocal10->n00 = nArg4;
        pLocal10->n04 = nArg5;
        pLocal10->n08 = nArg6;
        void* pLocal11 = &pArg1->nD8;
        Object_142FE5E40_5 tLocal12;
        sub_0000000142FEACA0(pLocal11, &tLocal12, &pArg2, &tLocal9);
        sub_000000014110B720(&tLocal9);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
