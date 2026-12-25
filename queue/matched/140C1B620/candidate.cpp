// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Game;
struct UNIT;

void sub_00000001409F91E0(UNIT*, float);   // 0x00000001409F91E0
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void sub_0000000140C1B450(Game*, UNIT*);   // 0x0000000140C1B450
int sub_0000000140C9B210(void*, UNIT*);   // 0x0000000140C9B210

// 0x0000000140C1B620
int sub_0000000140C1B620(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140C9B210(pArg1, (UNIT*)pArg2);
    sub_00000001409F91E0((UNIT*)pArg2, 1.0f);
    if (sub_00000001409FB4E0((UNIT*)pArg2))
    {
        sub_0000000140C1B450((Game*)pArg1, (UNIT*)pArg2);
        return 2;
    }
    return 1;
}
