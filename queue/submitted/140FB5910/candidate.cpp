// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FB5910;
struct Object_140FB5910
{
    char _unk0x00[0x418];
    unsigned char n418;                 // 0x418
    unsigned char n419;                 // 0x419
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140FB5810(void*, void*, void*);   // 0x0000000140FB5810

// 0x0000000140FB5910
void* Entry_140495BA0(Object_140FB5910* pArg1)
{
    void* pLocal1 = pArg1;
    int nLocal2;
    sub_0000000140FB5810(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    pArg1->n418 = 0;
    pArg1->n419 = 0;
    return pArg1;
}
