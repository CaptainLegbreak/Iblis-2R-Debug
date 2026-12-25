// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140639780(int, int);   // 0x0000000140639780
void sub_0000000140AF40A0(UNIT*, int);   // 0x0000000140AF40A0
void sub_0000000140AF4310(UNIT*, int);   // 0x0000000140AF4310
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0

// 0x0000000140AFA320
void sub_0000000140AFA320(void* pArg1, unsigned int nArg2)
{
    sub_0000000140AF40A0((UNIT*)pArg1, nArg2);
    if (nArg2 > 0)
    {
        sub_0000000140AF4310((UNIT*)pArg1, sub_0000000140639780(sub_0000000140AF43E0((UNIT*)pArg1), 0x40000));
    }
}
