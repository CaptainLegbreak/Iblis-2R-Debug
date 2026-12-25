// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145335430;
struct Object_145335430
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x0000000145335430
void sub_0000000145335430(Object_145335430* pArg1, int nArg2)
{
    pArg1->n08 = ((int*)pArg1)[0] * 0x3ADE3D7B;
    pArg1->n0C = ((int*)pArg1)[1] * nArg2;
}
