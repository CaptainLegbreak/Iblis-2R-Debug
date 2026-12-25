// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D06E0;
struct Object_1433D06E0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

bool sub_00000001433CC2D0(void*, unsigned char);   // 0x00000001433CC2D0

// 0x00000001433D06E0
unsigned char sub_00000001433D06E0(void* pArg1, Object_1433D06E0* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC2D0(pArg1, pArg2->n28));
    return (unsigned char)nLocal1;
}
