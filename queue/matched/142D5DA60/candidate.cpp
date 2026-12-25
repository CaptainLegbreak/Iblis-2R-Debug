// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D5DA60;
struct Object_142D5DA60_1;
struct Object_142D5DA60_2;
struct Object_142D5DA60_3;
struct Object_142D5DA60
{
    unsigned int n00;                   // 0x00
};
struct Object_142D5DA60_1
{
    Object_142D5DA60* p00;              // 0x00
};
struct Object_142D5DA60_2
{
    unsigned int n00;                   // 0x00
};
struct Object_142D5DA60_3
{
    Object_142D5DA60_2* p00;            // 0x00
};


// 0x0000000142D5DA60
bool sub_0000000142D5DA60(void* pArg1, Object_142D5DA60_1* pArg2, Object_142D5DA60_3* pArg3)
{
    return pArg2->p00->n00 < pArg3->p00->n00;
}
