// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A219D0;
struct Object_142A24860;
struct Object_142A24950;
struct Object_142A21C20;
struct Object_142A21C20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                  // 0xC0
};

void sub_0000000142A219D0(Object_142A219D0*);   // 0x0000000142A219D0
void sub_0000000142A21A10(void*);   // 0x0000000142A21A10
void sub_0000000142A21A50(void*);   // 0x0000000142A21A50
void sub_0000000142A24770(void*, unsigned char);   // 0x0000000142A24770
void sub_0000000142A24860(Object_142A24860*, unsigned char);   // 0x0000000142A24860
void sub_0000000142A24950(Object_142A24950*, unsigned char);   // 0x0000000142A24950

// 0x0000000142A21C20
void sub_0000000142A21C20(Object_142A21C20* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000142A24770(pLocal1, 0);
    void* pLocal2 = &pArg1->n60;
    sub_0000000142A24950((Object_142A24950*)pLocal2, 0);
    void* pLocal3 = &pArg1->nC0;
    sub_0000000142A24860((Object_142A24860*)pLocal3, 0);
    sub_0000000142A21A10(&pArg1->nC0);
    sub_0000000142A21A50(&pArg1->n60);
    sub_0000000142A219D0((Object_142A219D0*)(&pArg1->n00));
}
