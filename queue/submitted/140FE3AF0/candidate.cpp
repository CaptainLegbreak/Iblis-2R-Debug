// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140FE3AF0;
struct Object_140FE3AF0
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140FE2BE0(unsigned char);   // 0x0000000140FE2BE0

// 0x0000000140FE3AF0
bool sub_0000000140FE3AF0(Object_140FE3AF0* pArg1)
{
    unsigned char nLocal1 = pArg1->n00;
    return (E8)sub_0000000140FE2BE0(nLocal1) != E8() ? true : false;
}
