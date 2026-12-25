// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE5B20;
struct Object_142FE5B20_1;
struct Object_142FE5B20_2;
struct Object_142FE5B20_3;
struct Object_142FE5B20_4;
struct sub_000000014033A950_Object;
struct Object_142FE5B20_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x48];
};
struct Object_142FE5B20_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FE5B20_2
{
    char _unk0x00[0x20];
    Object_142FE5B20_1* p20;                // 0x20
};
struct Object_142FE5B20_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x50];
    unsigned char n70;                      // 0x70
};
struct Object_142FE5B20
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142FEFA00(void*);   // 0x0000000142FEFA00
void* sub_0000000142FEFD20(void*);   // 0x0000000142FEFD20
void* sub_0000000142FEFD90(void*);   // 0x0000000142FEFD90
void* sub_0000000142FF0710(void*, void*);   // 0x0000000142FF0710

// 0x0000000142FE5B20
void* sub_0000000142FE5B20(Object_142FE5B20* pArg1, Object_142FE5B20_2* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nD0);
    void* pLocal2 = &pArg1->nD8;
    void* pLocal3 = sub_0000000142FF0710(pLocal2, &pArg2->p20->n70);
    Object_142FE5B20_3** pLocal4 = (Object_142FE5B20_3**)(&pLocal3);
    if ((void*)*pLocal4 != (void*)sub_0000000142FEFD90(&pArg1->nD8))
    {
        void* pLocal5 = &(*pLocal4)->n08;
        Object_142FE5B20_4* pLocal6 = (Object_142FE5B20_4*)sub_0000000142FEFA00(pLocal5);
        for (Object_142FE5B20_4* pLocal7 = (Object_142FE5B20_4*)sub_0000000142FEFD20(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_142FE5B20_4* pLocal8 = pLocal6;
            if ((pLocal8->n00 == -1 || pLocal8->n00 == pArg2->p20->n1C) && (pLocal8->n04 == -1 || pLocal8->n04 == pArg2->p20->n18))
            {
                Object_142FE5B20_4* pLocal9 = pLocal8;
                sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
                return pLocal9;
            }
        }
    }
    void* pLocal10 = nullptr;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal10;
}
