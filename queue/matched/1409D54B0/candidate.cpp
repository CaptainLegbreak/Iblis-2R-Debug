// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D54B0;
struct Object_1409D54B0_1;
struct Object_1409D54B0
{
    short n00;                          // 0x00
};
struct Object_1409D54B0_1
{
    Object_1409D54B0* p00;              // 0x00
};

void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001409D54B0
int sub_00000001409D54B0(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
    {
        DebugTrace("Null skill passed to SkillsGetType() from FILE:%s  LINE:%d", pArg2, nArg3);
        return 0;
    }
    Object_1409D54B0_1* pLocal1 = (Object_1409D54B0_1*)pArg1;
    return pLocal1->p00->n00;
}
