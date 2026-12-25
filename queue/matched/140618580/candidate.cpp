// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140618580;
struct Object_140618580_1;
struct Object_140618580
{
    int n00;                            // 0x00
};
struct Object_140618580_1
{
    int n00;                            // 0x00
};


// 0x0000000140618580
void* sub_0000000140618580(Object_140618580* pArg1, Object_140618580_1* pArg2)
{
    void* pLocal1 = pArg1->n00 < pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}
