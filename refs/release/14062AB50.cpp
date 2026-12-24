// Starting point from Iblis-2R, Release 0x1401064C0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Seed_00000001400F5E10
{
    unsigned low, high;
};
struct MissileData
{
    char a[0xC];
    short skill, level;
};
struct D2UnitStrc
{
    int type, dwClassId;
    char a8[8];
    MissileData* data;
    char a18[0x10];
    Seed_00000001400F5E10 seed;
    char a30[0xFC];
    int dwOwnerGUID;
    char a130[0x8D];
    unsigned char tableIndex;
};
struct Record_1400C5F30
{
    char a[0x4E];
    short first, last, third;
};
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int); // 0x00000001403A81B0
int sub_00000001400F5E10(Seed_00000001400F5E10*, int, int);
// Complete primary SubmitOwnerRequest role; modern dwOwnerGUID plus two zero slots retained. Opaque ordinary client missile API, no body/clobber claim.
D2UnitStrc* sub_000000014061BDA0(D2UnitStrc* p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8);   // 0x000000014061BDA0
inline unsigned char Version(D2UnitStrc* u)
{
    { if (!(u)) return 0; return u->tableIndex; }
}
inline int ClassId(D2UnitStrc* u)
{
    if (u)
        return u->dwClassId;
    return -1;
}
inline int Skill(D2UnitStrc* u)
{
    if (u && u->type == 3)
    {
        auto data = u->data;
        if (!data)
            return 0;
        return data->skill;
    }
    return 0;
}
inline int Level(D2UnitStrc* u)
{
    if (u && u->type == 3)
    {
        auto data = u->data;
        if (!data)
            return 0;
        return data->level;
    }
    return 0;
}
inline int Extra(D2UnitStrc* u)
{
    if (u)
        return u->dwOwnerGUID;
    return -1;
}
inline Record_1400C5F30* Record(D2UnitStrc* u)
{
    if (!u)
        return sub_00000001403A81B0(0, -1);
    return sub_00000001403A81B0(u->tableIndex, u->dwClassId);
}
extern "C" void* memset(void*, int, unsigned long long);
struct Unit_140067500;
struct Unit;
Unit* sub_000000014039A770(Unit_140067500*); // 0x000000014039A770
struct D2MissileStrc
{
    unsigned flags;
    D2UnitStrc* pOwner;
    D2UnitStrc* pOrigin;
    D2UnitStrc* target;
    int missile, x, y, targetX, targetY, gfx, velocity, skill, level, loops;
    char payload48[0x20];
    int castId;
    char payload6C[4];
    int initializer, initArg, input9;
    char payload7C[0x1C];
};
void* sub_000000014061AB90(D2MissileStrc*, int); // 0x000000014061AB90
// Full primary Missile.cpp3889, actual signed-short sub-missiles, full modern152B descriptor and real dwOwnerGUID field.
// 0x000000014062AB50
int sub_000000014062AB50(D2UnitStrc* u, D2UnitStrc* hit)
{
    auto tableIndex = Version(u);
    auto row = sub_00000001403A81B0(tableIndex, ClassId(u));
    if (!row)
        return 1;
    auto pOwner = reinterpret_cast<D2UnitStrc*>(sub_000000014039A770(reinterpret_cast<Unit_140067500*>(u)));
    if (!pOwner)
        return 1;
    D2MissileStrc p;
    memset(&p, 0, sizeof p);
    p.pOwner = pOwner;
    p.pOrigin = u;
    p.skill = Skill(u);
    p.level = Level(u);
    p.castId = Extra(u);
    if (row->first >= 0)
    {
        p.missile = row->first;
        sub_000000014061AB90(&p, 0);
    }
    if (row->last >= 0)
    {
        p.missile = row->last;
        sub_000000014061AB90(&p, 0);
    }
    if (row->third >= 0)
    {
        p.missile = row->third;
        sub_000000014061AB90(&p, 0);
    }
    return 1;
}
