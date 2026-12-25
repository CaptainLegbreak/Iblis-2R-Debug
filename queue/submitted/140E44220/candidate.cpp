// Sets a leaping unit going on the path its skill needs.
struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SkillStrc;
struct UNIT;

bool sub_00000001409D98F0(UNIT* hUnit, D2SkillStrc* hSkill);   // 0x00000001409D98F0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140E44220
int sub_0000000140E44220(D2GameStrc* ptGame, UNIT* hUnit, D2SkillStrc* hSkill)
{
    if (sub_00000001409D98F0(hUnit, hSkill))
    {
        sub_00000001409E7B60(sub_00000001409F41F0(hUnit), hUnit, 0, 1);
        return 1;
    }
    return 0;
}
