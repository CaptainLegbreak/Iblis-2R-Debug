// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145157140;
struct Object_145157140
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

extern char g_00000001493927B8[];   // 0x00000001493927B8
void* sub_00000001451571C0(void*);   // 0x00000001451571C0

// 0x0000000145157140
void* sub_0000000145157140(Object_145157140* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_00000001451571C0(pArg1);
    pArg1->p00 = g_00000001493927B8;
    pArg1->n08 = 0;
    pArg1->p10 = pArg2;
    pArg1->n18 = nArg3;
    return pArg1;
}
