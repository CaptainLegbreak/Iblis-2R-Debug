// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DataTablesStrc;
struct Object_140A9AA40;
struct Object_140A9AA40_1;
struct Object_1419D8BC0;
struct Object_140A9AA40_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xB];
};
#pragma pack(push, 1)
struct Object_140A9AA40
{
    char _unk0x00[0x15];
    unsigned char an15[1];                  // 0x15
    char _unk0x16[0xF];
    unsigned char n25;                      // 0x25
    Object_140A9AA40_1 at26[1];             // 0x26
};
#pragma pack(pop)
struct D2DataTablesStrc
{
    char _unk0x00[0x1F8];
    Object_1419D8BC0* p1F8;                 // 0x1F8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140A8C950(void*, void*);   // 0x0000000140A8C950
void* sub_0000000140A95770(void*);   // 0x0000000140A95770
void* sub_0000000140A957F0(void*, char);   // 0x0000000140A957F0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
int sub_00000001419D8BC0(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0

// 0x0000000140A9AA40
void sub_0000000140A9AA40(unsigned char nArg1, void* pArg2, Object_140A9AA40* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    if (nArg4 < 0 || nArg4 >= 16)
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    Object_140A9AA40* pLocal2 = pArg3;
    pLocal2->an15[nArg4] = 0;
    for (int nLocal3 = 0; nLocal3 < 12; ++nLocal3)
    {
        (&pLocal2->at26[nArg4])->an00[nLocal3] = 255;
    }
    if (!pArg2)
        return;
    void* pLocal4 = sub_0000000140A95770(pArg2);
    char* pLocal5 = nullptr;
    int nLocal6 = 0;
    do
    {
        pLocal5 = (char*)sub_0000000140A957F0(&pLocal4, 44);
        if (!pLocal5 || !*pLocal5)
            break;
        if (strlen(pLocal5) > 4)
            break;
        int nLocal7;
        sub_0000000140A8C950(pLocal5, &nLocal7);
        (&pLocal2->at26[nArg4])->an00[nLocal6] = sub_00000001419D8BC0(pLocal1->p1F8, nLocal7, 1);
        ++nLocal6;
    } while (pLocal4 && nLocal6 < 12);
    if (nLocal6 >= 12 && pLocal4)
        sub_0000000141969E50((void*)"Too many variations! (line %d offset %d)\n", nArg6, nArg4);
    pLocal2->an15[nArg4] = (unsigned char)nLocal6;
    if (nArg4 == 15)
    {
        int nLocal8 = 0;
        for (int nLocal9 = 0; nLocal9 < 16; ++nLocal9)
        {
            if (pLocal2->an15[nLocal9] > 1)
                nLocal8 = nLocal8 + pLocal2->an15[nLocal9] - 1;
        }
        if (nLocal8 > 254)
        {
            sub_0000000141969E50((void*)"Number of monster variations exceeded 255!\n");
            nLocal8 = 254;
        }
        pLocal2->n25 = (unsigned char)nLocal8;
    }
}
