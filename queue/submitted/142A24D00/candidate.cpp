// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A24D00;
struct Object_142A24D00
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    long long a58[1];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000142A25160(void*, void*);   // 0x0000000142A25160
void* sub_0000000142A254F0(void*);   // 0x0000000142A254F0

// 0x0000000142A24D00
void sub_0000000142A24D00(Object_142A24D00* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, sub_0000000142A254F0(&pArg1->n30));
    pArg1->n24 = nArg3 + pArg1->n24;
    pArg1->n20 -= nArg3;
    void* pLocal2 = (void*)pArg1->a58[nArg3 - 1];
    sub_0000000142A25160(pLocal2, pArg2);
    sub_0000000141066960(&pLocal1);
}
