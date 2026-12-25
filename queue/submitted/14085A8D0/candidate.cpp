// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D5AE0;
struct UNIT;

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0

// 0x000000014085A8D0
bool sub_000000014085A8D0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001409D4A50(pArg1, nArg2, -1);
    if (!pLocal1)
    {
        return false;
    }
    if (SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal1, 1, 0) && !SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal1, 0, 0))
    {
        return true;
    }
    return false;
}
