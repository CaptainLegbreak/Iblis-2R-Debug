// Starting point from Iblis-2R, Release 0x14045EB60 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Path{unsigned short pad,x,pad2,y;char pad3[8];int staticX,staticY;};
struct Record{char pad[0xfa];unsigned char usable;};struct ObjectData{Record* record;};struct D2UnitStrc{int type,classId,id,mode;ObjectData* data;unsigned char act;char pad[0x1f];Path* path;};
inline int GetX(D2UnitStrc* u){switch(u->type){case 2:case 4:case 5:return u->path->staticX;default:if(u->path)return u->path->x;return 0;}}
inline int GetY(D2UnitStrc* u){switch(u->type){case 2:case 4:case 5:return u->path->staticY;default:if(u->path)return u->path->y;return 0;}}
struct Count{D2UnitStrc* best;char pad[0x18];int range;char pad2[0x14];int health;};
struct Unit;
int sub_000000014023A4B0(Unit* unit);
int sub_0000000140910CB0(D2UnitStrc*,D2UnitStrc*); // 0x0000000140910CB0
int STATLIST_GetUnitAlignment(D2UnitStrc*); // 0x00000001409136A0
int sub_0000000140CC3850(D2UnitStrc*,int,int); // 0x0000000140CC3850
// Keeps the living, allied monster in range with the lowest health at or under 75 percent.
// 0x0000000140EDF5C0
int sub_0000000140EDF5C0(void*, D2UnitStrc* self, D2UnitStrc* unit, Count* result)
{
    if (!unit || unit->type != 1 || unit->mode == 0 || unit->mode == 12)
        return 0;
    if (!sub_0000000140910CB0(self, unit) || STATLIST_GetUnitAlignment(unit))
        return 0;
    int y = GetY(unit);
    int x = GetX(unit);
    if (sub_0000000140CC3850(self, x, y) > result->range)
        return 0;
    int health = sub_000000014023A4B0(reinterpret_cast<Unit*>(unit));
    if (health <= 75 && health != 0 && health < result->health)
    {
        result->best = unit;
        result->health = health;
    }
    return 0;
}
