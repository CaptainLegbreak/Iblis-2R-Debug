// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145807B50;
struct Object_145807B50
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void sub_0000000140339E00(void*, void*);   // 0x0000000140339E00
void* sub_0000000145807D90(void*);   // 0x0000000145807D90

// 0x0000000145807B50
void* sub_0000000145807B50(Object_145807B50* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140339E00(pLocal1, pArg3);
    sub_0000000145807D90(&pArg1->n50);
    return pArg1;
}
