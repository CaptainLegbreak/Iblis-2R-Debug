// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14056A5C0;
struct Object_14056A5C0_1;
struct Object_14056A5C0_2;
struct Object_14056A5C0_3;
struct Object_1439BA750;
struct Object_14056A5C0_3
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};
struct Object_14056A5C0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
};
struct Object_14056A5C0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14056A5C0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x367];
    unsigned char n400;                     // 0x400
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1270];
    void* p1270;                            // 0x1270
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149DCCDB0;   // 0x0000000149DCCDB0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
bool sub_00000001405727E0(void*, void*);   // 0x00000001405727E0
void* sub_0000000140572C20(void*);   // 0x0000000140572C20
void* sub_0000000140572D60(void*);   // 0x0000000140572D60
void* sub_0000000140577780(void*, void*);   // 0x0000000140577780
void* sub_0000000140577CD0(void*, void*);   // 0x0000000140577CD0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_000000014295D0A0(int, float);   // 0x000000014295D0A0
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
float sub_0000000142995E00(int);   // 0x0000000142995E00
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x000000014056A5C0
void sub_000000014056A5C0(Object_14056A5C0* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_000000014295CBA0(3, nullptr, 0);
    sub_000000014295D0A0(0, 2.2e+02f);
    sub_000000014294E2D0((void*)"Stat");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Server");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Client");
    sub_000000014295CC70();
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(pArg1->n400);
    void* pLocal2 = pArg2;
    void* pLocal3;
    sub_0000000140577780(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000140577CD0(pLocal2, &pLocal4);
    for (; sub_00000001405727E0(&pLocal3, &pLocal4); sub_0000000140572D60(&pLocal3))
    {
        Object_14056A5C0_1* pLocal5 = (Object_14056A5C0_1*)sub_0000000140572C20(&pLocal3);
        int nLocal6 = pLocal5->n00;
        Object_14056A5C0_2* pLocal7 = (Object_14056A5C0_2*)(&pLocal5->n04);
        int nLocal8 = nLocal6 >> 16 & 0xFFFF;
        unsigned short nLocal9 = (unsigned short)(nLocal6 & 0xFFFF);
        void* pLocal10 = sub_00000001419D95A0(pLocal1->p1270, nLocal8, 0);
        Object_1439BA750* pLocal11 = (Object_1439BA750*)(&pArg1->n98);
        if (!sub_00000001439BA750(pLocal11, pLocal10))
            continue;
        Object_14056A5C0_3* pLocal12 = (Object_14056A5C0_3*)DataTablesGetItemStatCost(pArg1->n400, nLocal8);
        unsigned char nLocal13 = pLocal12->an04[0] & gdwBitMasks[1] ? true : false;
        bool bLocal14 = !nArg3 && pLocal12->n08 > 0 && (pLocal7->n00 != pLocal7->n08 || pLocal7->n04 != pLocal7->n0C);
        if (bLocal14)
            sub_0000000142995CA0(0, g_0000000149DCCDB0);
        if (nLocal9 > 0)
            sub_000000014294E2D0((void*)"%s (%u)", pLocal10, nLocal9);
        else
            sub_000000014294E2D0((void*)"%s", pLocal10);
        sub_000000014295CC70();
        if (pLocal7->n00)
        {
            if (nLocal13)
                sub_000000014294E2D0((void*)"%d", pLocal7->n04);
            else
                sub_000000014294E2D0((void*)"%u", pLocal7->n04);
        }
        sub_000000014295CC70();
        if (pLocal7->n08)
        {
            if (nLocal13)
                sub_000000014294E2D0((void*)"%d", pLocal7->n0C);
            else
                sub_000000014294E2D0((void*)"%u", pLocal7->n0C);
        }
        sub_000000014295CC70();
        if (bLocal14)
            sub_0000000142995E00(1);
    }
    sub_000000014295CBA0(1, nullptr, 1);
}
