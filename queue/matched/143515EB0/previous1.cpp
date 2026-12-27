// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143515EB0;
struct Object_143515EB0
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
};


// 0x0000000143515EB0
void sub_0000000143515EB0(Object_143515EB0* pArg1, int nArg2)
{
    pArg1->n08 = pArg1->n08 >> nArg2;
    pArg1->n0C -= nArg2;
}
