// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C10D0;
struct Object_1444C10D0_1;
struct Object_1444C10D0_2;
struct Object_1444C10D0_2
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
struct Object_1444C10D0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x893A7];
    unsigned char nB21B8;                   // 0xB21B8
    char _unk0xB21B9[0x8C27];
    void* pBADE0;                           // 0xBADE0
    char _unk0xBADE8[0x4];
    int nBADEC;                             // 0xBADEC
};
struct Object_1444C10D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x167];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x8];
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    char _unk0x180[0x1B8];
    int n338;                               // 0x338
    char _unk0x33C[0xC];
    unsigned char n348;                     // 0x348
    char _unk0x349[0xB];
    int n354;                               // 0x354
};

extern char g_0000000149CBA9D8[];   // 0x0000000149CBA9D8
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001444C0D30(void*);   // 0x00000001444C0D30

// 0x00000001444C10D0
void sub_00000001444C10D0(Object_1444C10D0_1* pArg1)
{
    Object_1444C10D0* pLocal1 = (Object_1444C10D0*)(&pArg1->n28E10);
    Object_1444C10D0_2* pLocal2 = (Object_1444C10D0_2*)(&pArg1->nB21B8);
    if (pLocal1->n338 == 0)
    {
        pLocal2->n60 = 0;
        return;
    }
    if (pLocal1->n348)
    {
        pLocal2->n60 = 1;
        return;
    }
    if (pLocal1->n178 != pLocal1->n168 || pLocal1->n17C != pLocal1->n16C)
    {
        if (pArg1->pBADE0)
            sub_00000001442BA720(pArg1->pBADE0);
        do
        {
            pArg1->pBADE0 = sub_00000001442BA5D0((void*)(long long)pLocal1->n354, (void*)12);
            if (!pArg1->pBADE0)
                sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CBA9D8);
        } while (0);
    }
    if (pArg1->nBADEC == 0)
        pArg1->nBADEC = sub_00000001444C0D30(pArg1);
    if (pArg1->nBADEC > 0)
    {
        pLocal2->n60 = 1;
        --pArg1->nBADEC;
    }
}
