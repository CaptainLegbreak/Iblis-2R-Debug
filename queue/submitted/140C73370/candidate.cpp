// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UniqueItemsTxt;
struct Object_140C73370;
struct Object_140C73370
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
bool sub_0000000140A48500(D2UniqueItemsTxt*, D2UniqueItemsTxt*);   // 0x0000000140A48500
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C73370
bool sub_0000000140C73370(Object_140C73370* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014040F100(pArg1->n08, nArg2);
    return sub_0000000140A48500((D2UniqueItemsTxt*)pArg1->p00, (D2UniqueItemsTxt*)pLocal1);
}
