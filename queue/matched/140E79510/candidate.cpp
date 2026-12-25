// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
int sub_0000000140E7B930(UNIT*, int);   // 0x0000000140E7B930
int sub_0000000140E7BB70(UNIT*, int);   // 0x0000000140E7BB70

// 0x0000000140E79510
unsigned short ITEMS_RollTemperedItemAffix(void* pArg1, int nArg2)
{
    if (sub_0000000140A4A770((UNIT*)pArg1) >= 1)
    {
        return (unsigned short)sub_0000000140E7BB70((UNIT*)pArg1, nArg2);
    }
    else
    {
        return (unsigned short)sub_0000000140E7B930((UNIT*)pArg1, nArg2);
    }
}
