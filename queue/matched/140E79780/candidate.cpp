// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
int sub_0000000140E7D090(UNIT*, void*);   // 0x0000000140E7D090

// 0x0000000140E79780
int ITEMS_RollSuperiorItem(void* pArg1, void* pArg2)
{
    if (sub_0000000140A4A770((UNIT*)pArg1) >= 1)
    {
        return sub_0000000140E7D090((UNIT*)pArg1, pArg2);
    }
    else
    {
        return sub_0000000140E7D090((UNIT*)pArg1, pArg2);
    }
}
