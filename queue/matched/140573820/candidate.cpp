// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140573820;
struct Object_140573820
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};

int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x0000000140573820
int sub_0000000140573820(Object_140573820* pArg1, unsigned int nArg2, int nArg3)
{
    return sub_0000000140AE7590(pArg1->n0C, pArg1->p00, nArg2, pArg1->n08, nArg3);
}
