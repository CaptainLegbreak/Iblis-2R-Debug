// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTables;
struct Object_1419A3B30;
struct Object_143C681C0;
struct Object_143C681C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x3];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    unsigned char nF0;                      // 0xF0
    unsigned char nF1;                      // 0xF1
    unsigned char nF2;                      // 0xF2
    unsigned char nF3;                      // 0xF3
    unsigned char nF4;                      // 0xF4
    unsigned char nF5;                      // 0xF5
    unsigned char nF6;                      // 0xF6
    char _unk0xF7[0x1];
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
};
struct Object_1419A3B30
{
    char _unk0x00[0x118];
    bool n118;                              // 0x118
    char _unk0x119[0x7];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_0000000140C81F40(unsigned char);   // 0x0000000140C81F40
void* sub_00000001419A3B30(Object_1419A3B30*);   // 0x00000001419A3B30
float sub_00000001419A4260(void*);   // 0x00000001419A4260
D2DataTables* DATATBLS_GetDataTables(unsigned char);   // 0x0000000143C68780
void* sub_0000000143C69120(void*, void*);   // 0x0000000143C69120

// 0x0000000143C681C0
void* sub_0000000143C681C0(Object_143C681C0* pArg1, void* pArg2)
{
    Object_1419A3B30 tLocal1;
    sub_00000001419A3B30(&tLocal1);
    tLocal1.n118 = !pArg1->nF3;
    int nLocal2 = pArg1->nFC;
    D2DataTables* pLocal3 = DATATBLS_GetDataTables(14);
    int nLocal4 = pArg1->nF8;
    D2DataTables* pLocal5 = DATATBLS_GetDataTables(13);
    void* pLocal6 = sub_000000014033DC20(&pArg1->nB0);
    D2DataTables* pLocal7 = DATATBLS_GetDataTables(12);
    void* pLocal8;
    if (pArg1->nF6)
        pLocal8 = (void*)"true";
    else
        pLocal8 = (void*)"false";
    D2DataTables* pLocal9 = DATATBLS_GetDataTables(11);
    void* pLocal10;
    if (pArg1->nF5)
        pLocal10 = (void*)"true";
    else
        pLocal10 = (void*)"false";
    D2DataTables* pLocal11 = DATATBLS_GetDataTables(10);
    void* pLocal12;
    if (pArg1->nF4)
        pLocal12 = (void*)"true";
    else
        pLocal12 = (void*)"false";
    D2DataTables* pLocal13 = DATATBLS_GetDataTables(9);
    void* pLocal14;
    if (pArg1->nF2)
        pLocal14 = (void*)"true";
    else
        pLocal14 = (void*)"false";
    D2DataTables* pLocal15 = DATATBLS_GetDataTables(8);
    int nLocal16 = sub_0000000140C81F40(pArg1->nF1);
    D2DataTables* pLocal17 = DATATBLS_GetDataTables(15);
    void* pLocal18;
    if (pArg1->nF0)
        pLocal18 = (void*)"true";
    else
        pLocal18 = (void*)"false";
    D2DataTables* pLocal19 = DATATBLS_GetDataTables(7);
    int nLocal20 = pArg1->nEC;
    D2DataTables* pLocal21 = DATATBLS_GetDataTables(6);
    int nLocal22 = pArg1->nE8;
    D2DataTables* pLocal23 = DATATBLS_GetDataTables(5);
    int nLocal24 = pArg1->nE4;
    D2DataTables* pLocal25 = DATATBLS_GetDataTables(4);
    void* pLocal26;
    if (pArg1->nF3)
        pLocal26 = (void*)"true";
    else
        pLocal26 = (void*)"false";
    D2DataTables* pLocal27 = DATATBLS_GetDataTables(3);
    void* pLocal28;
    if (pArg1->nE0)
        pLocal28 = (void*)"true";
    else
        pLocal28 = (void*)"false";
    D2DataTables* pLocal29 = DATATBLS_GetDataTables(2);
    void* pLocal30 = sub_000000014033DC20(&pArg1->n58);
    D2DataTables* pLocal31 = DATATBLS_GetDataTables(1);
    void* pLocal32 = sub_000000014033DC20(&pArg1->n00);
    D2DataTables* pLocal33 = DATATBLS_GetDataTables(0);
    sub_00000001404109E0(&tLocal1, (void*)"{ \"%s\": \"%s\",\"%s\": \"%s\",\"%s\": %s,\"%s\": %s,\"%s\": %d,\"%s\": %d,\"%s\": %u,\"%s\": %s,\"%s\": %u,\"%s\": %s,\"%s\": %s,\"%s\": %s,\"%s\": %s,\"%s\": \"%s\",\"%s\": %d,\"%s\": %u}", pLocal33, pLocal32, pLocal31, pLocal30, pLocal29, pLocal28, pLocal27, pLocal26, pLocal25, nLocal24, pLocal23, nLocal22, pLocal21, nLocal20, pLocal19, pLocal18, pLocal17, nLocal16, pLocal15, pLocal14, pLocal13, pLocal12, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, nLocal4, pLocal3, nLocal2);
    sub_0000000143C69120(pArg2, &tLocal1);
    sub_00000001419A4260(&tLocal1);
    return pArg2;
}
