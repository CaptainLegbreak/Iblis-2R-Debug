// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140CCBCA0(void*);   // 0x0000000140CCBCA0
void sub_0000000140DB7A60(void*, void*);   // 0x0000000140DB7A60
void sub_0000000140DB7C20(void*, void*);   // 0x0000000140DB7C20

// 0x0000000140DB7C70
void sub_0000000140DB7C70(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140DB7C20(pArg1, pArg2);
    sub_0000000140DB7C20(pArg1, pArg3);
    sub_0000000140DB7A60(pArg1, pArg2);
    sub_0000000140DB7A60(pArg1, pArg3);
    sub_0000000140CCBCA0(pArg2);
    sub_0000000140CCBCA0(pArg3);
}
