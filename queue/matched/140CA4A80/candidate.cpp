// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140CC4750(void*, void*, void*);   // 0x0000000140CC4750

// 0x0000000140CA4A80
int sub_0000000140CA4A80(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    if (!pArg2)
        return 0;
    int nLocal1 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x441);
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < nArg6; ++nLocal3)
    {
        void* pLocal4 = sub_0000000140CA4040(pArg1, pArg2, nArg3, nArg4, nArg5, nArg7);
        if (pLocal4)
        {
            nLocal2 = 1;
            sub_0000000140CC45A0(pArg1, pLocal4, nLocal1, 1, 0, 0);
            sub_0000000140CC4750(pArg1, pArg2, pLocal4);
        }
    }
    return nLocal2;
}
