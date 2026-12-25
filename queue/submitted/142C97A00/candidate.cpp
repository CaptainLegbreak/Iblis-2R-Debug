// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C97A00;
struct Object_142C97A00
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};

extern char g_00000001479BD6E0[];   // 0x00000001479BD6E0
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C97A00
void* sub_0000000142C97A00(Object_142C97A00* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD6E0;
    pArg1->n08 = nArg2;
    pArg1->n09 = nArg3;
    return pArg1;
}
