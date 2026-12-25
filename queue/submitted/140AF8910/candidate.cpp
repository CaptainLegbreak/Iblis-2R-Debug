// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AF8910;
struct Object_140AF8910_1;
struct Object_140AF8910
{
    int n00;                            // 0x00
};
struct Object_140AF8910_1
{
    int n00;                            // 0x00
};

bool sub_0000000140AFD1C0(int);   // 0x0000000140AFD1C0
bool sub_0000000140AFD7E0(unsigned char);   // 0x0000000140AFD7E0

// 0x0000000140AF8910
void sub_0000000140AF8910(Object_140AF8910* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140AF8910_1 tLocal1 = {};
    pArg1->n00 = tLocal1.n00;
    unsigned char nLocal2 = (unsigned char)sub_0000000140AFD1C0(nArg2);
    ((unsigned char*)pArg1)[(long long)(char)sub_0000000140AFD7E0(0)] = nLocal2;
    unsigned char nLocal3 = (unsigned char)sub_0000000140AFD1C0(nArg3);
    ((unsigned char*)pArg1)[(long long)(char)sub_0000000140AFD7E0(1)] = nLocal3;
    unsigned char nLocal4 = (unsigned char)sub_0000000140AFD1C0(nArg4);
    ((unsigned char*)pArg1)[(long long)(char)sub_0000000140AFD7E0(2)] = nLocal4;
    unsigned char nLocal5 = (unsigned char)sub_0000000140AFD1C0(nArg5);
    ((unsigned char*)pArg1)[(long long)(char)sub_0000000140AFD7E0(3)] = nLocal5;
}
