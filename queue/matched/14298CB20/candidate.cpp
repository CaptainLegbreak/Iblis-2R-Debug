// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298CB20;
struct Object_14298CB20
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x4];
    void* p88;                          // 0x88
};

void sub_00000001429CD880(void*, void*, int, int, unsigned char, float);   // 0x00000001429CD880

// 0x000000014298CB20
void sub_000000014298CB20(Object_14298CB20* pArg1, int nArg2, unsigned char nArg3, float fArg4)
{
    sub_00000001429CD880(pArg1, pArg1->p88, pArg1->n80, nArg2, nArg3, fArg4);
    pArg1->n80 = 0;
}
