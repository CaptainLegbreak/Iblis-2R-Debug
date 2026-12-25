// Says whether quest 20 allows its item's use; a sound tells when not.
struct D2GameStrc;
struct UNIT;

void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140E6B4A0
bool sub_0000000140E6B4A0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    void* hQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(hQuestFlags, 20, 5))
        return true;
    SUNIT_AttachSound(hUnit, 20, hUnit);
    return false;
}
