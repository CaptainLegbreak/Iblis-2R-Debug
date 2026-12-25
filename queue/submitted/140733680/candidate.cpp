// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct D2ItemsTxt;
struct Object_140733680;
struct Object_140733680_1;
struct Object_140733AA0;
struct Object_140734330;
struct Object_140733680_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    short n38;                              // 0x38
};
struct Object_140733680
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x8];
    short n34;                              // 0x34
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct D2ItemsTxt
{
    char _unk0x00[0x10D];
    unsigned char n10D;                     // 0x10D
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void sub_00000001407338C0(void*, int, int, int, unsigned char, int, unsigned char);   // 0x00000001407338C0
void* sub_0000000140733AA0(Object_140734330*, Object_140733AA0*);   // 0x0000000140733AA0
void* sub_0000000140734330(Object_140734330*, void*);   // 0x0000000140734330
void* sub_0000000140735C00(unsigned char, int);   // 0x0000000140735C00
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120

// 0x0000000140733680
void* sub_0000000140733680(Object_140734330* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    int nLocal1 = 2;
    unsigned char nLocal2 = GetGlobalInitParams()->n9CF;
    int nLocal3 = -1;
    int nLocal4 = 1;
    Object_140733AA0* pLocal5;
    D2ItemsTxt* pLocal6;
    D2ItemsTxt* pLocal7;
    Object_140733680* pLocal8;
    Object_140733680_1* pLocal9;
    switch (Byte(nArg2))
    {
    case Byte(1):
        pLocal9 = (Object_140733680_1*)sub_000000014040F100(nLocal2, nArg3);
        nLocal3 = sub_000000014095E120(nLocal2, pLocal9->n28);
        pLocal7 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal3);
        nLocal4 = pLocal9->n38 > pLocal7->n10D ? pLocal9->n38 : pLocal7->n10D;
        nLocal1 = 7;
        break;
    case Byte(0):
        pLocal8 = (Object_140733680*)sub_000000014040F000(nLocal2, nArg3);
        nLocal3 = sub_000000014095E120(nLocal2, pLocal8->n28);
        pLocal6 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal3);
        nLocal4 = pLocal8->n34 > pLocal6->n10D ? pLocal8->n34 : pLocal6->n10D;
        nLocal1 = 5;
        break;
    case Byte(2):
        pLocal5 = (Object_140733AA0*)sub_0000000140735C00(nLocal2, nArg3);
        sub_0000000140733AA0(pArg1, pLocal5);
        return pArg1;
    }
    if (nLocal3 == -1)
    {
        sub_0000000140734330(pArg1, nullptr);
        return pArg1;
    }
    sub_00000001407338C0(pArg1, nLocal1, nLocal3, nArg3, nArg4, nLocal4, nArg5);
    return pArg1;
}
