// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140CA8E80;
struct UNIT;
struct Object_140CA8E80
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
void MonsterSetBossHcIdx(UNIT*, short);   // 0x0000000140A80890
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910
void sub_0000000140CAB070(void*, int);   // 0x0000000140CAB070
void* sub_0000000140CAC5F0(void*, void*, int, int, int, int, void*, unsigned char);   // 0x0000000140CAC5F0
void sub_0000000140CAFD50(void*);   // 0x0000000140CAFD50
void sub_0000000140CAFE50(void*);   // 0x0000000140CAFE50
int sub_0000000140D9DB50(D2GameStrc*, UNIT*, int);   // 0x0000000140D9DB50

// 0x0000000140CA8E80
void* sub_0000000140CA8E80(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_140CA8E80* pArg7, unsigned short nArg8, unsigned char nArg9, unsigned char nArg10, unsigned char nArg11, unsigned short nArg12, unsigned char* pArg13)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140CAC5F0(pArg1, pArg2, nArg3, nArg4, nArg6, nArg5, pArg7, nArg11);
    if (!pLocal1)
        return nullptr;
    unsigned char* pLocal2 = (unsigned char*)sub_0000000140A80730(pLocal1);
    if (!pLocal2)
        return pLocal1;
    for (int nLocal3 = 0; nLocal3 < 9; ++nLocal3)
    {
        pLocal2[nLocal3] = *pArg13;
        ++pArg13;
    }
    MonsterUniqueSetFlag(pLocal1, 4, *(bool*)&nArg9);
    MonsterUniqueSetFlag(pLocal1, 2, *(bool*)&nArg10);
    MonsterUniqueSetFlag(pLocal1, 512, *(bool*)&nArg11);
    if (nArg10)
        MonsterSetBossHcIdx(pLocal1, nArg12);
    sub_0000000140CAFD50(pLocal1);
    sub_0000000140A80910(pLocal1, nArg8);
    sub_0000000140CAFE50(pLocal1);
    if (nArg10)
    {
        switch ((short)nArg12)
        {
        case 6:
            STATES_ToggleState(pLocal1, 118, 1);
            sub_0000000140D9DB50(pArg1, pLocal1, 5);
            break;
        case 60:
            sub_0000000140D9DB50(pArg1, pLocal1, 34);
            break;
        case 42:
            STATES_ToggleState(pLocal1, 118, 1);
            sub_0000000140D9DB50(pArg1, pLocal1, 31);
            break;
        case 43:
        case 44:
        case 45:
            sub_0000000140D9DB50(pArg1, pLocal1, 35);
            break;
        case 26:
        case 27:
        case 29:
            sub_0000000140D9DB50(pArg1, pLocal1, 19);
            break;
        case 39:
            sub_0000000140D9DB50(pArg1, pLocal1, 4);
            break;
        case 36:
        case 37:
        case 38:
            sub_0000000140D9DB50(pArg1, pLocal1, 23);
        }
    }
    if (nArg11)
        sub_0000000140CAB070(pLocal1, pArg7->n48);
    return pLocal1;
}
