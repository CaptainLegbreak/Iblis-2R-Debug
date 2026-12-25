// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140E71410(UNIT*, UNIT*);   // 0x0000000140E71410
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90

// 0x0000000140EF8E00
void* AITHINK_TargetCallback_PutridDefiler(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000140E71410((UNIT*)pArg2, (UNIT*)pArg3))
    {
        return 0;
    }
    if ((unsigned int)sub_0000000140E8FF90((UNIT*)pArg2, (UNIT*)pArg3) > 25)
    {
        return 0;
    }
    return pArg3;
}
