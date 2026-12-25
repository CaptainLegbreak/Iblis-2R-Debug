// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BEB60;
struct Object_1419BEB60
{
    char _unk0x00[0x8C];
    int n8C;                            // 0x8C
};

void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0

// 0x00000001419BEB60
void sub_00000001419BEB60(Object_1419BEB60* pArg1, int nArg2, int nArg3)
{
    if (pArg1->n8C != nArg2)
    {
        sub_00000001419BEAA0(pArg1, nArg3);
    }
    sub_00000001419C14B0(pArg1);
}
