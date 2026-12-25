// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140DCE590;
struct UNIT;
#pragma pack(push, 1)
struct Object_140DCE590
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    void* ap04[1];                          // 0x04
    char _unk0x0C[0x10];
    void* ap1C[1];                          // 0x1C
    char _unk0x24[0x10];
    unsigned char n34;                      // 0x34
};
#pragma pack(pop)
struct D2PlayerDataStrc
{
    char _unk0x00[0xA8];
    void* apA8[1];                          // 0xA8
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140E08DF0(void***, void*);   // 0x0000000140E08DF0
void* sub_0000000140E08E30(void*, void*);   // 0x0000000140E08E30

// 0x0000000140DCE590
int sub_0000000140DCE590(void* pArg1, UNIT* pArg2, Object_140DCE590** pArg3, void* pArg4)
{
    Object_140DCE590* pLocal1 = *pArg3;
    if ((void*)(&pLocal1->n34) > (void*)pArg4)
        return 17;
    Object_140DCE590* pLocal2 = pLocal1;
    if (pLocal2->n00 != 0x7701)
        return 17;
    D2PlayerDataStrc* pLocal3 = UNITS_GetPlayerData(pArg2);
    for (int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
    {
        sub_0000000140E08DF0((void***)pLocal3->apA8[nLocal4], &pLocal2->ap04[nLocal4]);
        sub_0000000140E08E30(pLocal3->apA8[nLocal4], &pLocal2->ap1C[nLocal4]);
    }
    *pArg3 = (Object_140DCE590*)(&pLocal1->n34);
    return 0;
}
