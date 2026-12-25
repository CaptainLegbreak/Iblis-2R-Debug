// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1431FA830)(void*, int, int, void*);
struct Object_1431FA830;
struct Object_1431FA830_1;
struct Object_1431FA830_2;
struct Object_1431FA830_3;
struct Object_1431FA830_4;
struct Object_1431FA830_4
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
    unsigned short n1A;                     // 0x1A
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_1431FA830_3
{
    char _unk0x00[0x80];
    Fn_1431FA830 p80;                       // 0x80
};
struct Object_1431FA830_2
{
    char _unk0x00[0x18];
    Object_1431FA830_3* p18;                // 0x18
};
struct Object_1431FA830_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1431FA830
{
    char _unk0x00[0x80];
    Object_1431FA830_4* p80;                // 0x80
    char _unk0x88[0x8];
    Object_1431FA830_2* p90;                // 0x90
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs its verified types are not declared in this unit
int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here

// 0x00000001431FA830
int sub_00000001431FA830(Object_1431FA830* pArg1, int nArg2, int nArg3, int nArg4, Object_1431FA830_1* pArg5)
{
    int nLocal1 = 0;
    if (!pArg1)
        return 35;
    if (!pArg5)
        return 6;
    Object_1431FA830_2* pLocal2 = pArg1->p90;
    pArg5->n00 = 0;
    pArg5->n04 = 0;
    if (pLocal2->p18->p80)
    {
        nLocal1 = pLocal2->p18->p80(pArg1, nArg2, nArg3, pArg5);
        if (nLocal1 == 0 && nArg4 != 2)
        {
            pArg5->n00 = sub_00000001431FBA20(pArg5->n00, pArg1->p80->n1C);
            pArg5->n04 = sub_00000001431FBA20(pArg5->n04, pArg1->p80->n20);
            if (nArg4 != 1)
            {
                int nLocal3 = pArg5->n00;
                int nLocal4 = pArg5->n04;
                if (pArg1->p80->n18 < 25)
                    pArg5->n00 = sub_00000001431FB910(nLocal3, pArg1->p80->n18, 25);
                if (pArg1->p80->n1A < 25)
                    pArg5->n04 = sub_00000001431FB910(nLocal4, pArg1->p80->n1A, 25);
                pArg5->n00 = pArg5->n00 + 32 & 0xFFFFFFC0;
                pArg5->n04 = pArg5->n04 + 32 & 0xFFFFFFC0;
            }
        }
    }
    return nLocal1;
}
