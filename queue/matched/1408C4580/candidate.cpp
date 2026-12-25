// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088DBF0;
struct UNIT;
struct Object_1408C4580;
struct Object_1408C4580
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014054D320(void*, int, unsigned char, int, unsigned char);   // 0x000000014054D320
void sub_000000014054FAA0(UNIT*, int, unsigned char);   // 0x000000014054FAA0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0

// 0x00000001408C4580
void sub_00000001408C4580(Object_1408C4580* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (pLocal2 == sub_000000014039CEC0(sub_0000000140367E00()))
    {
        sub_000000014054D320(0, pArg1->n5D8, 0, -1, 255);
        return;
    }
    sub_000000014054FAA0((UNIT*)pLocal2, pArg1->n5D8, 0);
}
