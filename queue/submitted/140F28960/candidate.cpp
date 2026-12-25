// The 1.14d version in Iblis-Codex: same name.
struct UNIT;
struct D2GameStrc;
struct D2BitBufferStrc;

void* sub_0000000140BC9360(void* pGame, void* pUnit);   // 0x0000000140BC9360
int sub_00000001409A5180(void* pQuestFlags, int nQuest, int nState);   // 0x00000001409A5180
void SUNIT_AttachSound(UNIT* hUnit, unsigned short nSound, UNIT* hUpdateUnit);   // 0x0000000140C9A500

// 0x0000000140F28960
int ACT4Q1_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData)
{
    void* pQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(pQuestFlags, 25, 13))
        SUNIT_AttachSound(hUnit, 81, hUnit);
    return 0;
}
