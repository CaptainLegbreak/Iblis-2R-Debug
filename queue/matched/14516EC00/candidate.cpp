// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14516EC50;
struct Object_14516EC00;
struct Object_14516EC00
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

bool sub_000000014516EC50(Object_14516EC50*, void*, int);   // 0x000000014516EC50

// 0x000000014516EC00
bool sub_000000014516EC00(Object_14516EC00* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->nC0;
    return sub_000000014516EC50((Object_14516EC50*)pLocal1, pArg2, nArg3);
}
