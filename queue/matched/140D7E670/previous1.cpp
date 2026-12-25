// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
};

void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
bool sub_0000000140A7B960(void*);   // 0x0000000140A7B960
void sub_0000000140C75290(void*, unsigned char, unsigned char, int);   // 0x0000000140C75290
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
void sub_0000000140DD97C0(void*, void*);   // 0x0000000140DD97C0

// 0x0000000140D7E670
void sub_0000000140D7E670(void* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    D2PlayerDataStrc* pLocal1 = UNITS_GetPlayerData(pArg3);
    if (Byte(pLocal1->n100) == Byte(3) || Byte(pLocal1->n100) == Byte(2))
    {
        int nLocal2 = pLocal1->nF8;
        D2ClientStrc* pLocal3 = SUNIT_GetClientFromPlayer(pArg3);
        sub_0000000140C75290(pLocal3, 146, 1, nLocal2);
    }
    if (sub_0000000140A7B960(&pLocal1->n108))
        sub_0000000140DD97C0(pArg1, sub_0000000140A09B20(&pLocal1->n108));
    void* pLocal4 = &pLocal1->n108;
    sub_00000001404AD310(pLocal4, nullptr);
    if (Byte(nArg4) != Byte(0))
    {
        pLocal1->nFC = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp", 331);
        pLocal1->nF8 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp", 332);
    }
    else
    {
        pLocal1->nFC = -1;
        pLocal1->nF8 = -1;
    }
    pLocal1->n100 = nArg4;
}
