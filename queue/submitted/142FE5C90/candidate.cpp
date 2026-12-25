// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE5C90;
struct Object_142FE5C90_1;
struct Object_142FE5C90_2;
struct Object_142FE5C90_3;
struct Object_142FE5C90_4;
struct sub_000000014033A950_Object;
struct Object_142FE5C90_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x44];
};
struct Object_142FE5C90_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FE5C90_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x50];
    unsigned char n70;                      // 0x70
};
struct Object_142FE5C90_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};
struct Object_142FE5C90
{
    char _unk0x00[0x20];
    Object_142FE5C90_2* p20;                // 0x20
    int n28;                                // 0x28
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142FEFA40(void*);   // 0x0000000142FEFA40
void* sub_0000000142FEFD70(void*);   // 0x0000000142FEFD70
void* sub_0000000142FEFDC0(void*);   // 0x0000000142FEFDC0
void* sub_0000000142FF07C0(void*, void*);   // 0x0000000142FF07C0

// 0x0000000142FE5C90
void* sub_0000000142FE5C90(Object_142FE5C90_1* pArg1, Object_142FE5C90* pArg2)
{
    if (pArg2->n28 != 15 && pArg2->n28 != 4)
    {
        void* pLocal1;
        sub_0000000140339D20(&pLocal1, &pArg1->nD0);
        void* pLocal2 = &pArg1->nF8;
        void* pLocal3 = sub_0000000142FF07C0(pLocal2, &pArg2->p20->n70);
        Object_142FE5C90_3** pLocal4 = (Object_142FE5C90_3**)(&pLocal3);
        if ((void*)*pLocal4 != (void*)sub_0000000142FEFDC0(&pArg1->nF8))
        {
            void* pLocal5 = &(*pLocal4)->n08;
            Object_142FE5C90_4* pLocal6 = (Object_142FE5C90_4*)sub_0000000142FEFA40(pLocal5);
            for (Object_142FE5C90_4* pLocal7 = (Object_142FE5C90_4*)sub_0000000142FEFD70(pLocal5); pLocal6 != pLocal7; ++pLocal6)
            {
                Object_142FE5C90_4* pLocal8 = pLocal6;
                if ((pLocal8->n00 == -1 || pLocal8->n00 == pArg2->p20->n1C) && (pLocal8->n04 == -1 || pLocal8->n04 == pArg2->p20->n18) && (pLocal8->n08 == -1 || pLocal8->n08 == pArg2->n28))
                {
                    Object_142FE5C90_4* pLocal9 = pLocal8;
                    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
                    return pLocal9;
                }
            }
        }
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    }
    return nullptr;
}
