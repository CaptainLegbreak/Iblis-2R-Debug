// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145098A80;
struct Object_145098A80_1;
struct Object_145098A80
{
    int n00;                            // 0x00
};
struct Object_145098A80_1
{
    int n00;                            // 0x00
};


// 0x0000000145098A80
void* sub_0000000145098A80(Object_145098A80_1* pArg1, Object_145098A80* pArg2, int nArg3)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = nLocal1;
    pArg1->n00 = nLocal2;
    return pArg1;
}
