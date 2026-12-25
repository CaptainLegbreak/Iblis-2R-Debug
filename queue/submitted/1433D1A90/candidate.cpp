// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433D1A90;
struct Object_1433D1A90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};

bool sub_00000001433CBBE0(void*, E8);   // 0x00000001433CBBE0
bool sub_00000001433CC600(void*, E8);   // 0x00000001433CC600

// 0x00000001433D1A90
bool sub_00000001433D1A90(void* pArg1, Object_1433D1A90* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC600(pArg1, (E8)pArg2->n08));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, (E8)pArg2->n09));
    return *(bool*)&nLocal1;
}
