// Starting point from Iblis-2R, Release 0x1401B5390 (another build of the same source): right about what the function does, not about Debug's exact form.
// Complete SkillDesc_004E1FF0.cpp1248, validatedClientDo7.
struct Unit
{
    char prefix[0x124];
    unsigned flags;
    char gap128[4];
    int nTargetIndex;
    char gap130[0x8D];
    unsigned char tableIndex;
};
struct Unit_14006C8A0;
struct Room_14006C8A0;
Room_14006C8A0* sub_00000001409F3E10(Unit_14006C8A0*); // 0x00000001409F3E10
struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(unsigned char, int); // 0x000000014038E5C0
int sub_000000014089F2E0(Unit*, int);                       // 0x000000014089F2E0
struct D2UnitStrc;
D2UnitStrc* sub_0000000140705260(D2UnitStrc* p0, int p1, int p2, int p3, int p4);   // 0x0000000140705260
// Full primary CreateMissileToTarget role, modern fifth actual nTargetIndex fromUnit12C/-1 retained; helper opaque.
inline unsigned char Version(Unit* u)
{
    if (!u)
        return 0;
    return u->tableIndex;
}
// 0x000000014089E150
int sub_000000014089E150(Unit* u, int id, int level)
{
    if (!sub_00000001409F3E10(reinterpret_cast<Unit_14006C8A0*>(u)))
        return 0;
    if (!sub_000000014038E5C0(Version(u), id))
        return 0;
    int missile = sub_000000014089F2E0(u, id);
    if (missile < 0)
        return 0;
    if (u <= 0)
    {
        sub_0000000140705260((D2UnitStrc*)u, missile, id, level, -1);
        return 1;
    }
    sub_0000000140705260((D2UnitStrc*)u, missile, id, level, u->nTargetIndex);
    u->flags |= 0x40;
    return 1;
}
