// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CBEC0;
struct Object_1433CEDB0;
struct Object_1433CEDB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned int n04;                   // 0x04
};

bool sub_00000001433CBEC0(Object_1433CBEC0*, unsigned char);   // 0x00000001433CBEC0

// 0x00000001433CEDB0
bool sub_00000001433CEDB0(void* pArg1, Object_1433CEDB0* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBEC0((Object_1433CBEC0*)pArg1, pArg2->n00));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->n04 > 0);
    return *(bool*)&nLocal1;
}
