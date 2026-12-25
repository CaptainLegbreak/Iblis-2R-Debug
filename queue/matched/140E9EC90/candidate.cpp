// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
bool sub_00000001409F5EE0(void*);   // 0x00000001409F5EE0
bool sub_0000000140A80620(void*, unsigned short);   // 0x0000000140A80620
void sub_0000000140C75340(void*, unsigned char, unsigned char, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140C75340
bool sub_0000000140E76D40(void*);   // 0x0000000140E76D40

// 0x0000000140E9EC90
void sub_0000000140E9EC90(UNIT* pArg1, void* pArg2)
{
    bool bLocal1 = sub_00000001409F5EE0(pArg1);
    unsigned char nLocal2 = sub_0000000140E76D40(pArg1);
    STATLIST_SetUnitStat(pArg1, 352, nLocal2, 0);
    if (nLocal2 > 1)
        --nLocal2;
    if (sub_0000000140A80620(pArg1, 256))
        nLocal2 |= 128;
    sub_0000000140C75340(pArg2, 12, 1, UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 83), 19, bLocal1, nLocal2);
}
