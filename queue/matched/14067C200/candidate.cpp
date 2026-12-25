// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14067C200;
struct Object_14067C200_1;
struct Object_14067C200_2;
struct Object_1439BA750;
struct Object_14067C200_2
{
    char _unk0x00[0x60];
};
struct Object_14067C200_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                      // 0x14
};
struct Object_14067C200
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1270];
    void* p1270;                            // 0x1270
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149E88EE0[];   // 0x0000000149E88EE0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
void sub_000000014295CC70();   // 0x000000014295CC70
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x000000014067C200
void sub_000000014067C200(unsigned char* pArg1, Object_14067C200* pArg2)
{
    int nLocal1 = pArg2->n00 >> 16 & 0xFFFF;
    int nLocal2 = (unsigned short)(pArg2->n00 & 0xFFFF);
    Object_14067C200_1* pLocal3 = (Object_14067C200_1*)DataTablesGetItemStatCost(*pArg1, nLocal1);
    if (!pLocal3)
        return;
    D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DATATBLS_GetDataTables(*pArg1);
    void* pLocal5 = sub_00000001419D95A0(pLocal4->p1270, nLocal1, 0);
    if (!sub_00000001439BA750((Object_1439BA750*)g_0000000149E88EE0, pLocal5))
        return;
    Object_14067C200_2 tLocal6;
    sub_00000001405715E0(&tLocal6);
    sub_000000014033DA40(&tLocal6, (void*)"%s ", pLocal5);
    if (nLocal2 != 0)
        sub_000000014033DA40(&tLocal6, (void*)"(%d) ", nLocal2);
    sub_000000014294E2A0(sub_000000014033DC20(&tLocal6), nullptr);
    sub_000000014295CC70();
    int nLocal7 = pArg2->n04;
    nLocal7 >>= pLocal3->n14;
    sub_00000001403965F0(&tLocal6);
    if (pLocal3->an04[0] & gdwBitMasks[1])
        sub_000000014033DA40(&tLocal6, (void*)"%d", nLocal7);
    else
        sub_000000014033DA40(&tLocal6, (void*)"%u", nLocal7);
    sub_000000014294E2A0(sub_000000014033DC20(&tLocal6), nullptr);
    sub_000000014295CC70();
    sub_0000000140572060(&tLocal6);
}
