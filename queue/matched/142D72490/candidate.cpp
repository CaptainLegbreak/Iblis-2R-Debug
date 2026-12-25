// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D72490;
struct Object_142D72490
{
    void* p00;                          // 0x00
    char _unk0x08[0x328];
    unsigned char n330;                 // 0x330
};

void sub_0000000143071BD0(void*);   // 0x0000000143071BD0

// 0x0000000142D72490
void sub_0000000142D72490(Object_142D72490* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p00 = pArg2;
    if (nArg3)
    {
        sub_0000000143071BD0(&pArg1->n330);
    }
}
