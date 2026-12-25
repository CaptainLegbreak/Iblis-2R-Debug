// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433D07B0;
struct Object_1433D07B0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};

bool sub_00000001433CBA80(void*, E8);   // 0x00000001433CBA80
bool sub_00000001433CC410(void*, unsigned char);   // 0x00000001433CC410

// 0x00000001433D07B0
bool sub_00000001433D07B0(void* pArg1, Object_1433D07B0* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBA80(pArg1, (E8)pArg2->n00));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC410(pArg1, pArg2->n01));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC410(pArg1, pArg2->n02));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC410(pArg1, pArg2->n03));
    return *(bool*)&nLocal1;
}
