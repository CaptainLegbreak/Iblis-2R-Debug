// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A48500;
struct Object_140A48500_1;
struct Object_140C73370;
struct Object_140C73370
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
bool sub_0000000140A48500(Object_140A48500*, Object_140A48500_1*);   // 0x0000000140A48500

// 0x0000000140C73370
bool sub_0000000140C73370(Object_140C73370* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014040F100(pArg1->n08, nArg2);
    return sub_0000000140A48500((Object_140A48500*)pArg1->p00, (Object_140A48500_1*)pLocal1);
}
