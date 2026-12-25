// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140873990;
struct Object_140873990
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_000000014299D430(void*, void*);   // 0x000000014299D430

// 0x0000000140873990
void* sub_0000000140873990(Object_140873990* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    void* pLocal1 = &pArg1->n18;
    sub_000000014299D430(pLocal1, gszEmptyAssertText);
    return pArg1;
}
