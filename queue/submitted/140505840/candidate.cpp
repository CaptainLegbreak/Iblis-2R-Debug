// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140505840;
struct Object_140505840_1;
struct Object_140505840
{
    int n00;                            // 0x00
};
struct Object_140505840_1
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};


// 0x0000000140505840
bool sub_0000000140505840(Object_140505840* pArg1, Object_140505840_1* pArg2)
{
    return pArg1->n00 == pArg2->n02;
}
