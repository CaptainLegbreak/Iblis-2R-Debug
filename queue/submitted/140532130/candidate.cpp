// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405207A0;
struct Object_140532130;
struct Object_140532130_1;
struct Object_140532130
{
    int n00;                            // 0x00
};
struct Object_140532130_1
{
    int n00;                            // 0x00
};

bool sub_00000001405207A0(Object_1405207A0*);   // 0x00000001405207A0

// 0x0000000140532130
bool sub_0000000140532130(Object_140532130_1* pArg1, Object_140532130* pArg2)
{
    return pArg2->n00 == pArg1->n00 && sub_00000001405207A0((Object_1405207A0*)pArg2);
}
