// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14086BB40;
struct Object_14086BB40
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};


// 0x000000014086BB40
void* sub_000000014086BB40(Object_14086BB40* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n09 = nArg4;
    return pArg1;
}
