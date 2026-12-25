// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140BAF8A0;
struct UNIT;
struct Object_140BAF8A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140C83010(void*, int, void*);   // 0x0000000140C83010
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140BAF8A0
int sub_0000000140BAF8A0(void* pArg1, UNIT* pArg2, char* pArg3)
{
    int nLocal1 = 5;
    Object_140BAF8A0 tLocal2;
    tLocal2.n00 = UNITS_GetXPosition(pArg2) + nLocal1;
    tLocal2.n04 = UNITS_GetYPosition(pArg2);
    int nLocal3;
    switch (pArg3[0])
    {
    case 112:
        nLocal3 = 3;
        break;
    case 97:
        nLocal3 = 0;
        break;
    case 115:
        nLocal3 = 1;
        break;
    case 110:
        nLocal3 = 2;
        break;
    case 98:
        nLocal3 = 4;
        break;
    case 100:
        nLocal3 = 5;
        break;
    case 105:
        nLocal3 = 6;
        break;
    case 119:
        nLocal3 = 7;
        break;
    default:
        return 0;
    }
    D2ClientStrc* pLocal4 = SUNIT_GetClientFromPlayer(pArg2);
    void* pLocal5 = sub_0000000140C83010(pLocal4, nLocal3, (void*)*(long long*)&tLocal2);
    if (!pLocal5)
        return 0;
    return 1;
}
