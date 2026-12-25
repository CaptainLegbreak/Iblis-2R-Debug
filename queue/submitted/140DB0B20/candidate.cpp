// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0

// 0x0000000140DB0B20
void sub_0000000140DB0B20(void* pArg1, int nArg2)
{
    if (!nArg2)
    {
        return;
    }
    sub_0000000140912830((UNIT*)pArg1, 4, nArg2 * -1, 0);
    sub_0000000140912830((UNIT*)pArg1, 0, nArg2, 0);
    sub_0000000140A81DE0((UNIT*)pArg1);
}
