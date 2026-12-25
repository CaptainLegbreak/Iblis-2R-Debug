// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403514C0;
struct Object_1403514C0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void sub_000000014035AA50(void*, int);   // 0x000000014035AA50

// 0x00000001403514C0
void sub_00000001403514C0(Object_1403514C0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403514C0*)(&pArg1->n40))
    {
        sub_000000014035AA50(pArg1, 0);
    }
}
