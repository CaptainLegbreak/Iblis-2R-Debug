// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CC840;
struct Object_1433CC840
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9];
    int n0C;                            // 0x0C
};

bool sub_00000001433CBB00(void*, unsigned char);   // 0x00000001433CBB00
bool sub_00000001433CC2D0(void*, unsigned char);   // 0x00000001433CC2D0

// 0x00000001433CC840
unsigned char sub_00000001433CC840(void* pArg1, Object_1433CC840* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBB00(pArg1, pArg2->n00));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC2D0(pArg1, pArg2->n02));
    nLocal1 = (unsigned char)(nLocal1 & (pArg2->n0C != -1 || nArg3));
    return (unsigned char)nLocal1;
}
