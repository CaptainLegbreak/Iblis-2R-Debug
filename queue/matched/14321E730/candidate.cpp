// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_Vector_140962C70;
struct Object_14321E730;
struct Object_14321E730
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

unsigned int sub_00000001431FDFB0(FT_Vector_140962C70*);   // 0x00000001431FDFB0

// 0x000000014321E730
unsigned char sub_000000014321E730(int nArg1, int nArg2, Object_14321E730* pArg3)
{
    if (nArg1 == 0 && nArg2 == 0)
        return 0;
    int nLocal1 = nArg1;
    int nLocal2 = nArg2;
    sub_00000001431FDFB0((FT_Vector_140962C70*)(&nLocal1));
    pArg3->n00 = (short)(nLocal1 / 4);
    pArg3->n02 = (short)(nLocal2 / 4);
    return 0;
}
