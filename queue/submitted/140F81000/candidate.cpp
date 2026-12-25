// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FC160;
struct Object_140F81000;
struct Object_140F81000
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                  // 0x50
};

extern void const* g_0000000145D926E8;   // 0x0000000145D926E8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void* sub_00000001403FC160(Object_1403FC160*, int);   // 0x00000001403FC160

// 0x0000000140F81000
void* sub_0000000140F81000(Object_140F81000* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_00000001403FC160((Object_1403FC160*)pArg1, 12);
    pArg1->p00 = (void*)(&g_0000000145D926E8);
    pArg1->p40 = pArg2;
    pArg1->n48 = nArg3;
    void* pLocal1 = &pArg1->n50;
    int nLocal2;
    sub_0000000140384050(pLocal1, pArg4, sub_0000000140335370(&nLocal2));
    return pArg1;
}
