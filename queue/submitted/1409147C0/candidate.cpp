// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct D2StatListStrc
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};

void sub_00000001409195B0(unsigned char, void*);   // 0x00000001409195B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409147C0
void sub_00000001409147C0(unsigned char nArg1, D2StatListStrc* pArg2)
{
    if (!pArg2)
    {
        return;
    }
    if (pArg2->n1C & 0x80000000)
    {
        return;
    }
    sub_00000001409195B0(nArg1, pArg2);
}
