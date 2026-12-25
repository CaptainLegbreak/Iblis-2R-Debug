// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140516F40;
struct Object_140516F40
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};

extern char g_0000000145C21088[];   // 0x0000000145C21088
void sub_0000000140517850(void*);   // 0x0000000140517850

// 0x0000000140516F40
void* sub_0000000140516F40(Object_140516F40* pArg1)
{
    pArg1->p00 = g_0000000145C21088;
    sub_0000000140517850(&pArg1->n08);
    pArg1->n28 = 0;
    return pArg1;
}
