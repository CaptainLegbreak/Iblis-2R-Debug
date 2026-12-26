// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
struct Object_14319B0B0;
struct Object_14319B0B0
{
    char _unk0x00[0x200];
    unsigned short n200;                // 0x200
};

unsigned short sub_00000001431A1580(unsigned short, unsigned short);   // 0x00000001431A1580

// 0x000000014319B0B0
bool sub_000000014319B0B0(Object_14319B0B0* pArg1, unsigned short nArg2)
{
    return (E16)sub_00000001431A1580(pArg1->n200, nArg2) == *(E16*)&nArg2;
}
