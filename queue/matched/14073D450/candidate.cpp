// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073D450;
struct Object_14073D450_1;
struct Object_14073D450_2;
struct Object_14073D450_3;
struct Object_14073D450_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_14073D450_2
{
    void* _unk0x00[4];
};
struct Object_14073D450_1
{
    void* _unk0x00[3];
};
struct Object_14073D450
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

extern void* g_0000000145C83BB0;   // 0x0000000145C83BB0
bool sub_0000000140518AD0(void*, void*);   // 0x0000000140518AD0
void* sub_0000000140518C80(void*);   // 0x0000000140518C80
void* sub_0000000140518D20(void*);   // 0x0000000140518D20
void* sub_0000000140518EA0(void*);   // 0x0000000140518EA0
void* sub_000000014051AC00(void*, void*);   // 0x000000014051AC00
void* sub_000000014051B490(void*, void*);   // 0x000000014051B490
void sub_000000014073C6F0(void*, unsigned char, void*);   // 0x000000014073C6F0
bool sub_000000014073D720(float);   // 0x000000014073D720
bool sub_000000014073D760(void*);   // 0x000000014073D760
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014073D450
void sub_000000014073D450(Object_14073D450* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    if (nArg2)
        pArg3 = g_0000000145C83BB0;
    else if (sub_000000014073D760(&pArg3) && pArg1->n28)
        pArg1->n28 = 0;
    if (pArg1->n28)
        pArg3 = g_0000000145C83BB0;
    void* pLocal2 = &pArg1->n08;
    Object_14073D450_1 tLocal3;
    sub_000000014051AC00(pLocal2, &tLocal3);
    Object_14073D450_2 tLocal4;
    sub_000000014051B490(pLocal2, &tLocal4);
    for (; sub_0000000140518AD0(&tLocal3, &tLocal4); sub_0000000140518EA0(&tLocal3))
    {
        Object_14073D450_3* pLocal5 = (Object_14073D450_3*)sub_0000000140518D20(&tLocal3);
        int nLocal6 = pLocal5->n00;
        void* pLocal7;
        void* pLocal8;
        void* pLocal9;
        void* pLocal10;
        bool bLocal11;
        bool bLocal12;
        bool bLocal13;
        bool bLocal14;
        switch (nLocal6)
        {
        case 0:
            pLocal10 = sub_0000000140518C80(&pLocal5->n08);
            bLocal14 = sub_000000014073D720(*(float*)((char*)&pArg3 + 4));
            sub_000000014073C6F0(pLocal10, bLocal14, pLocal1);
            break;
        case 1:
            pLocal9 = sub_0000000140518C80(&pLocal5->n08);
            bLocal13 = sub_000000014073D720(-*(float*)((char*)&pArg3 + 4));
            sub_000000014073C6F0(pLocal9, bLocal13, pLocal1);
            break;
        case 2:
            pLocal8 = sub_0000000140518C80(&pLocal5->n08);
            bLocal12 = sub_000000014073D720(-*(float*)&pArg3);
            sub_000000014073C6F0(pLocal8, bLocal12, pLocal1);
            break;
        case 3:
            pLocal7 = sub_0000000140518C80(&pLocal5->n08);
            bLocal11 = sub_000000014073D720(*(float*)&pArg3);
            sub_000000014073C6F0(pLocal7, bLocal11, pLocal1);
        }
    }
}
