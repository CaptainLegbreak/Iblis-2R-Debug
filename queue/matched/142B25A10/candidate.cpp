// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B29740;
struct Object_142B25A10;
struct Object_142B25A10_1;
struct Object_142B25A10
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142B25A10_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

bool sub_0000000142B29740(void*, void*, Object_142B29740*);   // 0x0000000142B29740

// 0x0000000142B25A10
bool sub_0000000142B25A10(Object_142B25A10* pArg1, Object_142B25A10_1* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    return sub_0000000142B29740(pLocal1, pArg1->p00, (Object_142B29740*)pArg2->p08);
}
