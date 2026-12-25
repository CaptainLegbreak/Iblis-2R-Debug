// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DataTablesStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140E47BD0;
struct UNIT;
struct Object_140E47BD0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x2C8];
    int* ap2C8[1];                          // 0x2C8
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409D1B40(void*);   // 0x00000001409D1B40
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409D27A0(void*);   // 0x00000001409D27A0
int DataTablesGetNumStateBlocks(unsigned char);   // 0x00000001409D4040
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001419F4450(int);   // 0x00000001419F4450

// 0x0000000140E47BD0
void sub_0000000140E47BD0(UNIT* pArg1)
{
    if (!sub_00000001409D27A0(pArg1))
        return;
    void* pLocal1 = sub_00000001409D1B40(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal2);
    int nLocal4 = DataTablesGetNumStateBlocks(nLocal2);
    Object_140E47BD0 tLocal5;
    memcpy(&tLocal5, pLocal1, (long long)nLocal4 << 2);
    int nLocal6 = 0;
    for (int nLocal7 = 0; nLocal6 < nLocal4; ++nLocal6, nLocal7 += 32)
    {
        int nLocal8 = sub_00000001419F4450(tLocal5.an00[nLocal6]);
        while (nLocal8 >= 0)
        {
            tLocal5.an00[nLocal6] &= ~(1 << nLocal8);
            int nLocal9 = nLocal8 + nLocal7;
            if (pLocal3->ap2C8[7][nLocal9 >> 5] & gdwBitMasks[nLocal9 & 0x1F])
            {
                D2StatListStrc* pLocal10 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal9);
                if (pLocal10)
                {
                    sub_00000001409160B0(pArg1, pLocal10);
                    sub_00000001409147C0(nLocal2, pLocal10);
                }
                STATES_ToggleState(pArg1, nLocal9, 0);
            }
            nLocal8 = sub_00000001419F4450(tLocal5.an00[nLocal6]);
        }
    }
}
