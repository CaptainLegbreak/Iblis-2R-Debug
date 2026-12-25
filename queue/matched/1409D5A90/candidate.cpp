// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D5AE0;
struct UNIT;

int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0

// 0x00000001409D5A90
bool sub_00000001409D5A90(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return false;
    }
    if (!SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pArg2, 1, 0))
    {
        return false;
    }
    return true;
}
