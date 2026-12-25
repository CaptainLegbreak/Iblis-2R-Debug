// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140735760;
struct Object_140735760_1;
struct Object_140735760
{
    char _unk0x00[0x46];
    unsigned short n46;                 // 0x46
};
struct Object_140735760_1
{
    int n00;                            // 0x00
};


// 0x0000000140735760
bool sub_0000000140735760(Object_140735760_1* pArg1, Object_140735760* pArg2)
{
    return pArg2->n46 == pArg1->n00;
}
