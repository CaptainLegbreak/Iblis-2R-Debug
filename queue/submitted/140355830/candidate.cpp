// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403549C0;
struct Object_140355CC0;
struct Object_140355830;
struct Object_140355830
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1];
    unsigned char n2A;                  // 0x2A
    unsigned char n2B;                  // 0x2B
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
};

void* sub_00000001403549C0(Object_1403549C0*, void*);   // 0x00000001403549C0
void* sub_0000000140354EC0(void*, short);   // 0x0000000140354EC0
void* sub_0000000140354EF0(void*, unsigned char);   // 0x0000000140354EF0
void* sub_0000000140355CC0(Object_140355CC0*);   // 0x0000000140355CC0

extern void* g_0000000145B95D08[];   // 0x0000000145B95D08

// 0x0000000140355830
void* sub_0000000140355830(Object_140355830* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000145B95D08;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403549C0((Object_1403549C0*)pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140354EC0(pLocal2, 0);
    void* pLocal3 = &pArg1->n2A;
    sub_0000000140354EF0(pLocal3, 0);
    pArg1->n2B = 1;
    sub_0000000140355CC0((Object_140355CC0*)(&pArg1->n30));
    return pArg1;
}
