// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140352C00_1;
struct Object_140355A00;
struct Object_140355A00_1;
struct Object_140355A00
{
    int n00;                            // 0x00
};
struct Object_140355A00_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140352C00(Object_140352C00_1*, void*);   // 0x0000000140352C00

// 0x0000000140355A00
void* sub_0000000140355A00(Object_140355A00* pArg1, Object_140355A00_1* pArg2)
{
    int nLocal1 = 0;
    pArg1->n00 = sub_0000000140352C00((Object_140352C00_1*)(&pArg2->n00), &nLocal1);
    return pArg1;
}
