struct Defaults_140377340_1404118E0;
struct Unit;
int sub_0000000140E2B150(Defaults_140377340_1404118E0* pGame, Unit* pOwner, Unit* pUnit, int nLevel, int nBonus);   // 0x0000000140E2B150
void sub_0000000140E2A610(void* p1, void* p2, void* p3, int n4, int n5, int n6, int n7);   // 0x0000000140E2A610
void sub_0000000140E2AFD0(Unit*caster,Unit*unit);   // 0x0000000140E2AFD0
// 0x0000000140E32300
void sub_0000000140E32300(void* p1, void* p2, void* p3, int n4, int n5, int n6)
{
    sub_0000000140E2B150((Defaults_140377340_1404118E0*)p1, (Unit*)p2, (Unit*)p3, 0, n5);
    sub_0000000140E2A610(p1, p2, p3, n4, n5, n6, 0);
    sub_0000000140E2AFD0((Unit*)p2, (Unit*)p3);
}
