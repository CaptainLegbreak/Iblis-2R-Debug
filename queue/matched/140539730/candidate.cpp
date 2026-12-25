// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140539730;
struct Object_140539730_1;
struct Object_140539730
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140539730_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x0000000140539730
bool sub_0000000140539730(Object_140539730* pArg1, Object_140539730_1* pArg2)
{
    return pArg1->n00 != pArg2->n00 || pArg1->n04 != pArg2->n04;
}
