// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C61640;
struct Object_140C61640
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x0000000140C61640
bool sub_0000000140C61640(Object_140C61640* pArg1)
{
    return pArg1->n00 == 2 || (!pArg1->n00 && !pArg1->n04);
}
