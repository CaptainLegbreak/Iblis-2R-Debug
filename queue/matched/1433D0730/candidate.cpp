// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D0730;
struct Object_1433D0730
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x3];
    unsigned char n07;                  // 0x07
};

bool sub_00000001433D07B0(void*, void*);   // 0x00000001433D07B0

// 0x00000001433D0730
unsigned char sub_00000001433D0730(void* pArg1, Object_1433D0730* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D07B0(pArg1, &pArg2->n03));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D07B0(pArg1, &pArg2->n07));
    return (unsigned char)nLocal1;
}
