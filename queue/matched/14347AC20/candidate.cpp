// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14347AC20;
struct Object_14347AC20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
};

extern char g_00000001481EFAB8[];   // 0x00000001481EFAB8
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void sub_000000014347A0A0(void*);   // 0x000000014347A0A0

// 0x000000014347AC20
void* sub_000000014347AC20(Object_14347AC20* pArg1, int nArg2, void* pArg3)
{
    sub_000000014347A0A0(pArg1);
    pArg1->p00 = g_00000001481EFAB8;
    void* pLocal1 = &pArg1->n08;
    sub_00000001433DA1C0(pLocal1, pArg3);
    pArg1->n48 = nArg2;
    return pArg1;
}
