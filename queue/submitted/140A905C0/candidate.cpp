// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DataTablesStrc;
struct Object_140A905C0;
struct Registry_1409A3300;
struct Object_140A905C0
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    char ac1D4[1];                          // 0x1D4
    char _unk0x1D5[0x7];
    short an1DC[1];                         // 0x1DC
};
struct D2DataTablesStrc
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
    char _unk0xC0[0x10B0];
    void* p1170;                            // 0x1170
};

void sub_00000001404D1020(Registry_1409A3300*, void*);   // 0x00000001404D1020
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140A8C950(void*, void*);   // 0x0000000140A8C950
int sub_00000001419D8BC0(void*, unsigned int, int);   // 0x00000001419D8BC0
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380

// 0x0000000140A905C0
void sub_0000000140A905C0(unsigned char nArg1, void* pArg2, Object_140A905C0* pArg3, int nArg4)
{
    if (!pArg3)
        return;
    if (nArg4 < 0 || nArg4 >= 8)
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    Object_140A905C0* pLocal2 = pArg3;
    pLocal2->ac1D4[nArg4] = 0;
    pLocal2->an1DC[nArg4] = -1;
    if (pLocal2->an1C4[nArg4] < 0)
        return;
    if (!pArg2)
        return;
    if (strlen((const char*)pArg2) <= 3)
    {
        int nLocal3;
        sub_00000001404D1020((Registry_1409A3300*)(&nLocal3), pArg2);
        int nLocal4;
        sub_0000000140A8C950(&nLocal3, &nLocal4);
        pLocal2->ac1D4[nArg4] = sub_00000001419D8BC0(pLocal1->pB8, nLocal4, 1);
        if (pLocal2->ac1D4[nArg4] >= 0 && pLocal2->ac1D4[nArg4] != 14)
            return;
    }
    pLocal2->ac1D4[nArg4] = 14;
    pLocal2->an1DC[nArg4] = sub_00000001419D9380(pLocal1->p1170, pArg2, 1);
}
