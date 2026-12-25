// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143697AF0;
struct Object_143697AF0_1;
struct Object_143697AF0
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};
struct Object_143697AF0_1
{
    char _unk0x00[0x3A9];
    unsigned char n3A9;                 // 0x3A9
    char _unk0x3AA[0x3E];
    Object_143697AF0* p3E8;             // 0x3E8
};


// 0x0000000143697AF0
void sub_0000000143697AF0(Object_143697AF0_1* pArg1, int nArg2)
{
    do
    {
    } while (false);
    unsigned char nLocal1 = (nArg2 == 1 || (nArg2 == 2 && !(pArg1->p3E8->n84 & 512))) == false ? 0 : 1;
    if (nArg2 == 2 && pArg1->p3E8->n84 & 512)
    {
        return;
    }
    if (nLocal1 != pArg1->n3A9)
    {
        pArg1->n3A9 = nLocal1;
    }
}
