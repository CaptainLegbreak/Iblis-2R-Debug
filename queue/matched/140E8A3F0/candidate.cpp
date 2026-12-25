// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct Object_140A6CA10;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
bool sub_00000001409FD3D0(void*);   // 0x00000001409FD3D0
void* Weapon(UNIT*);   // 0x00000001409FD420
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0
void sub_0000000140E8A230(unsigned char, UNIT*, int*, int, void*, void*);   // 0x0000000140E8A230

// 0x0000000140E8A3F0
int sub_0000000140E8A3F0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    if (pArg5)
    {
        pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x8CB);
    }
    if (pLocal2)
    {
        pLocal3 = sub_0000000140A6CA10((Object_140A6CA10*)pLocal2);
    }
    int nLocal5;
    switch (nArg3)
    {
    case 11:
    case 27:
    case 39:
    case 41:
    case 43:
    case 45:
    case 85:
    case 171:
    {
        nLocal5 = nArg4;
        break;
    }
        int nLocal6;
    case 19:
    {
        sub_0000000140E8A230(nArg1, (UNIT*)pArg5, &nLocal6, 1, sub_00000001409D4A50(pArg5, 0, -1), pLocal3);
        nLocal5 = nArg4 * nLocal6 / 100;
        break;
    }
    case 21:
    {
        pLocal4 = Weapon((UNIT*)pArg5);
        if (!pLocal4 && !sub_00000001409FD3D0(pArg5))
        {
            pLocal4 = pLocal3;
        }
        if (pLocal4)
        {
            unsigned char nLocal7 = 0;
            nLocal1 = sub_0000000140A704A0(pArg5, UNITS_GetInventory((Object_1409F4B40*)pArg5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x8E9), 0) == 2;
        }
        if (nLocal1)
        {
            nLocal6 = StatsGetCurrentStat((UNIT*)pArg5, 23, 0);
        }
        else
        {
            nLocal6 = StatsGetCurrentStat((UNIT*)pArg5, 21, 0);
        }
        nLocal5 = nArg4 * nLocal6 / 100;
        break;
    }
    default:
    {
        nLocal6 = StatsGetCurrentStat((UNIT*)pArg5, nArg3, 0);
        nLocal5 = nArg4 * nLocal6 / 100;
    }
    }
    return nLocal5;
}
