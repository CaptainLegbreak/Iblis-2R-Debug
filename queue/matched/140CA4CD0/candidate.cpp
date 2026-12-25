// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CA4CD0;
struct UNIT;
struct Object_140CA4CD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* sub_0000000140CA49C0(void*, void*, int, int, int, int, int, int, unsigned short);   // 0x0000000140CA49C0
int sub_0000000140CA4B90(void*, void*, int, int, int, int, int, int, unsigned short);   // 0x0000000140CA4B90
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0

// 0x0000000140CA4CD0
int sub_0000000140CA4CD0(void* pArg1, void* pArg2, int nArg3, int nArg4, UNIT* pArg5, int nArg6, int nArg7, Object_140CA4CD0* pArg8, unsigned short nArg9)
{
    int nLocal1 = 0;
    void* pLocal2 = nullptr;
    int nLocal3 = 0;
    int nLocal4 = nLocal3;
    if (pArg8->n08 & 1)
        nLocal4 = 1;
    if (nArg9 & 1)
        nLocal3 = 1;
    int nLocal5 = pArg8->n00;
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        ++pArg8;
        UNIT* pLocal7;
        switch (nLocal3 != 0 ? 4 : pArg8->n08)
        {
        case 1:
            pLocal2 = sub_0000000140CA49C0(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, 0, nArg9);
            if (pLocal2)
                nLocal1 = 1;
            break;
        case 2:
            pLocal2 = sub_0000000140CA49C0(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, 1, nArg9);
            if (pLocal2)
                nLocal1 = 1;
            break;
        case 5:
            if (!pArg5)
                break;
            pLocal7 = (UNIT*)sub_0000000140CA3EF0(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, nArg9);
            if (pLocal7)
            {
                int nLocal8 = UnitGetType(pArg5);
                int nLocal9 = UnitGetIdEx(pArg5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x4B8);
                sub_0000000140CC45A0(pArg1, pLocal7, nLocal9, nLocal8, 0, 0);
                nLocal1 = 1;
            }
            break;
        case 3:
            if (!pLocal2)
                break;
            if (sub_0000000140CA4B90(pArg1, pLocal2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, 1, nArg9))
                nLocal1 = 1;
            break;
        case 0:
            if (sub_0000000140CA3EF0(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, nArg9))
                nLocal1 = 1;
            break;
        case 4:
            nLocal1 = 1;
            if (!sub_0000000140CA3EF0(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, nArg9))
                return 0;
        }
        if (nLocal4 != 0)
            ++nArg6;
    }
    return nLocal1;
}
