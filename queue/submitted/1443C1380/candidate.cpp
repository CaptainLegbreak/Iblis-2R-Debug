// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C1380;
struct Object_1443C1380_1;
struct Object_1443C1380_2;
struct Object_1443C1380_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1443C1380_1
{
    char _unk0x00[0x28];
};
struct Object_1443C1380
{
    Object_1443C1380_1* p00;                // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    int n28;                                // 0x28
};

extern char g_0000000149CB21F0[];   // 0x0000000149CB21F0
extern char g_0000000149CB2218[];   // 0x0000000149CB2218
extern char g_0000000149CB2240[];   // 0x0000000149CB2240
extern char g_0000000149CB2268[];   // 0x0000000149CB2268
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5A0(void*);   // 0x00000001442BA5A0
int sub_00000001443C1170(void*, void*);   // 0x00000001443C1170
int sub_00000001443C12B0(void*, void*);   // 0x00000001443C12B0
int sub_00000001443C2F40(int);   // 0x00000001443C2F40

// 0x00000001443C1380
void sub_00000001443C1380(Object_1443C1380* pArg1, Object_1443C1380_2* pArg2, int nArg3, int nArg4, int nArg5)
{
    pArg1->n1C = nArg3;
    do
    {
        pArg1->p00 = (Object_1443C1380_1*)sub_00000001442BA5A0((void*)((long long)nArg3 * 40));
        if (!pArg1->p00)
            sub_00000001442AECE0(&pArg2->n00, 2, g_0000000149CB21F0);
    } while (0);
    int nLocal1;
    if (pArg1->p00)
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg3; ++nLocal1)
        {
            sub_00000001443C1170(&pArg1->p00[nLocal1], nullptr);
        }
    }
    do
    {
        pArg1->p08 = (void**)sub_00000001442BA5A0((void*)((long long)nArg3 << 3));
        if (!pArg1->p08)
            sub_00000001442AECE0(&pArg2->n00, 2, g_0000000149CB2218);
    } while (0);
    if (pArg1->p08)
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg3; ++nLocal1)
        {
            sub_00000001443C12B0(&pArg1->p08[nLocal1], nullptr);
        }
    }
    do
    {
        pArg1->p20 = sub_00000001442BA5A0((void*)((long long)nArg5 * 416));
        if (!pArg1->p20)
            sub_00000001442AECE0(&pArg2->n00, 2, g_0000000149CB2240);
    } while (0);
    pArg1->n28 = nArg5;
    do
    {
        pArg1->p10 = sub_00000001442BA5A0((void*)((long long)nArg3 << 2));
        if (!pArg1->p10)
            sub_00000001442AECE0(&pArg2->n00, 2, g_0000000149CB2268);
    } while (0);
    pArg1->n18 = sub_00000001443C2F40(nArg4);
}
