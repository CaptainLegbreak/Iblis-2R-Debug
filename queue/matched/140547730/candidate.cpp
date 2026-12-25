// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140547730;
struct Object_140547730_1;
struct Object_140547730
{
    unsigned int n00;                   // 0x00
};
struct Object_140547730_1
{
    unsigned int n00;                   // 0x00
};


// 0x0000000140547730
void* sub_0000000140547730(Object_140547730* pArg1, Object_140547730_1* pArg2)
{
    void* pLocal1 = pArg1->n00 > pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}
