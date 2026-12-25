// Whether the player may use the quest's item; if not it makes the sound of a refusal.
struct D2GameStrc;
struct UNIT;

void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140E6B3C0
bool sub_0000000140E6B3C0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    void* ptQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(ptQuestFlags, 37, 8) && !sub_00000001409A5180(ptQuestFlags, 37, 7))
        return true;
    SUNIT_AttachSound(hUnit, 20, hUnit);
    return false;
}
