// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D8A830;
struct Object_140D8A830
{
    char _unk0x00[0x2E8];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x3];
    int n2EC;                           // 0x2EC
    unsigned char n2F0;                 // 0x2F0
};

void sub_0000000140C93320(void*, void*);   // 0x0000000140C93320

// 0x0000000140D8A830
void sub_0000000140D8A830(Object_140D8A830* pArg1, int nArg2, void* pArg3)
{
    pArg1->n2E8 = 1;
    pArg1->n2EC = nArg2;
    sub_0000000140C93320(&pArg1->n2F0, pArg3);
}
