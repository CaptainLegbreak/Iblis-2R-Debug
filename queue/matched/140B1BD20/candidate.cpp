// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
struct Object_140B1BD20;
struct Object_140B1BD20
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};


// 0x0000000140B1BD20
bool ITEMMODSIsPropertyGroup(Object_140B1BD20* pArg1)
{
    return pArg1 && *(E16*)&pArg1->n02 == (E16)1;
}
