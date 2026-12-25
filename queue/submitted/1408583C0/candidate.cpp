// The 1.14d version in Iblis-Codex: same name.
struct UNIT;

int sub_00000001409D68B0(UNIT* hUnit, int nSkill, int nLevel);   // 0x00000001409D68B0
void sub_000000014084F680(void* pText, unsigned short nPrefix, unsigned short nSuffix, int nValue, unsigned char bPercent);   // 0x000000014084F680

// 0x00000001408583C0
void SKILLDESC_AddToHit(UNIT* hUnit, void* pText, int nSkill, void* pSkill, int nLevel)
{
    int nToHit = sub_00000001409D68B0(hUnit, nSkill, nLevel);
    if (nToHit)
        sub_000000014084F680(pText, 0x10A6, 0x10B3, nToHit, 1);
}
