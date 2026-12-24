// Starting point from Iblis-2R, Release 0x140447160 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc {
    int type;
    int classId;
};
struct SearchContext {
    unsigned char reserved[32];
    int limit;
};
int UNITS_GetDistanceToOtherUnit(D2UnitStrc* pUnit1, D2UnitStrc* pUnit2);

// 0x0000000140EF8D80
D2UnitStrc* sub_0000000140EF8D80(void*, void* data, D2UnitStrc* unit, SearchContext* context)
{
    if (!unit || unit->type != 2 || unit->classId != 563)
        return nullptr;
    if (UNITS_GetDistanceToOtherUnit(unit, (D2UnitStrc*)data) > context->limit)
        return nullptr;
    return unit;
}
