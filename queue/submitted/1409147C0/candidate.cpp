// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409147C0;
struct Object_1409147C0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};

void sub_00000001409195B0(unsigned char, void*);   // 0x00000001409195B0

// 0x00000001409147C0
void sub_00000001409147C0(unsigned char nArg1, Object_1409147C0* pArg2)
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
