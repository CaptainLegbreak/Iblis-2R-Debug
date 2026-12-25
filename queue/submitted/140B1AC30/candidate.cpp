// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B1AC30;
struct Object_140B1AC30_1;
struct Object_140B1AC30_2;
struct Object_140B1AC30_3;
struct Object_140B1AC30
{
    int n00;                            // 0x00
};
struct Object_140B1AC30_1
{
    int n00;                            // 0x00
};
struct Object_140B1AC30_2
{
    int n00;                            // 0x00
};
struct Object_140B1AC30_3
{
    int n00;                            // 0x00
};


// 0x0000000140B1AC30
void sub_0000000140B1AC30(int nArg1, Object_140B1AC30* pArg2, Object_140B1AC30_1* pArg3, Object_140B1AC30_2* pArg4, Object_140B1AC30_3* pArg5)
{
    pArg2->n00 = nArg1 & 511;
    pArg3->n00 = (nArg1 & 0x3E00) >> 9;
    pArg4->n00 = (nArg1 & 0x3FC000) >> 14;
    pArg5->n00 = (nArg1 & 0x3FC00000) >> 22;
}
