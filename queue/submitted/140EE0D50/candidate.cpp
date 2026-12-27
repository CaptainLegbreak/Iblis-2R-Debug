// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct UNIT
{
    int eType;                          // 0x00
};

int sub_00000001409F4750(void*);   // 0x00000001409F4750
void sub_0000000140EE0CE0(void*, void*, void*);   // 0x0000000140EE0CE0

// 0x0000000140EE0D50
void sub_0000000140EE0D50(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4)
{
    if (pArg3->eType == 1 && sub_00000001409F4750(pArg3))
    {
        sub_0000000140EE0CE0(pArg1, pArg3, pArg4);
    }
}
