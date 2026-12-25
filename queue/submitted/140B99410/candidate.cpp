// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct Object_140C9ED20
{
    char _unk0x00[0x5704];
    int an5704[1];                          // 0x5704
    char _unk0x5708[0xEC];
    int n57F4;                              // 0x57F4
};

void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int sub_00000001409D7C20(void*, int);   // 0x00000001409D7C20
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B99410
void sub_0000000140B99410(Object_140C9ED20* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return;
    int nLocal1 = 0;
    if (!UnitIsDead(pArg2) || sub_00000001409D7C20(pArg2, 0))
        return;
    int nLocal2 = pArg1->an5704[pArg1->n57F4];
    UNIT* pLocal3 = nullptr;
    if (nLocal2 != -1)
        pLocal3 = (UNIT*)SUNIT_GetServerUnit(pArg1, 1, nLocal2);
    if (pLocal3)
    {
        (void)(UnitIsDead(pLocal3) && !sub_00000001409D7C20(pLocal3, 0) || (_wassert((wchar_t const*)L"UnitIsDead(oldMonsterCorpse) && !SkillsCheckRaisableCorpse(oldMonsterCorpse, allowDeathMode)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x101E), 0));
        if (UnitIsDead(pLocal3) && !sub_00000001409D7C20(pLocal3, 0))
        {
            sub_0000000140CC45A0(pArg1, pLocal3, -1, 1, 0, 0);
            sub_000000014090CBB0(UnitGetRoom(pLocal3), 1, nLocal2);
            sub_0000000140C98F80(pArg1, pLocal3);
        }
    }
    int nLocal4 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x1027);
    pArg1->an5704[pArg1->n57F4] = nLocal4;
    pArg1->n57F4 = (pArg1->n57F4 + 1) % 60;
}
