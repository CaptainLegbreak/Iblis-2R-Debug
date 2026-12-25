// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D5AE0;
struct UNIT;

void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0

// 0x00000001409D6960
int sub_00000001409D6960(void* pArg1, int nArg2)
{
    if (pArg1)
    {
        return SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)sub_00000001409D4A80(pArg1, nArg2, 0), 1, 0);
    }
    return 0;
}
