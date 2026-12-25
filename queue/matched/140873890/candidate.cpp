// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140873890;
struct Object_140873890
{
    char _unk0x00[0x118];
    void* p118;                         // 0x118
    unsigned char n120;                 // 0x120
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void sub_0000000140873830(void*);   // 0x0000000140873830
void* sub_000000014299D430(void*, void*);   // 0x000000014299D430

// 0x0000000140873890
void* sub_0000000140873890(Object_140873890* pArg1)
{
    void* pLocal1 = pArg1;
    sub_000000014299D430(pLocal1, gszEmptyAssertText);
    pArg1->p118 = 0;
    sub_0000000140873830(&pArg1->n120);
    return pArg1;
}
