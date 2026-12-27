// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Unit;

void sub_0000000140657920(void*);   // 0x0000000140657920
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
void sub_00000001409FC8D0(UNIT*, void*);   // 0x00000001409FC8D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A828D0(unsigned char, unsigned int);   // 0x0000000140A828D0

// 0x00000001406578C0
void sub_00000001406578C0(void* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = sub_0000000140A828D0(nLocal1, sub_00000001409F4EF0((Unit*)pArg1));
    sub_00000001409FC8D0((UNIT*)pArg1, pLocal2);
    sub_0000000140657920(pArg1);
}
