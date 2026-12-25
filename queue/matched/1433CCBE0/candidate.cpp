// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CCBE0;
struct Object_1433CCBE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};

bool sub_00000001433CBA00(void*, unsigned char);   // 0x00000001433CBA00
bool sub_00000001433CBBE0(void*, E8);   // 0x00000001433CBBE0

// 0x00000001433CCBE0
bool sub_00000001433CCBE0(void* pArg1, Object_1433CCBE0* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, (E8)pArg2->n00));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBA00(pArg1, pArg2->n01));
    return *(bool*)&nLocal1;
}
