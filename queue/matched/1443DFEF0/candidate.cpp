// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443DFEF0;
struct Object_1443DFEF0_1;
struct Object_1443DFEF0_2;
struct Object_1443DFEF0_2
{
    char _unk0x00[0xF61];
    unsigned char nF61;                     // 0xF61
    unsigned char nF62;                     // 0xF62
    char _unk0xF63[0xD];
    unsigned char nF70;                     // 0xF70
};
struct Object_1443DFEF0_1
{
    char _unk0x00[0x13080];
    unsigned char n13080;                   // 0x13080
    char _unk0x13081[0x771F];
    unsigned char n1A7A0;                   // 0x1A7A0
};
struct Object_1443DFEF0
{
    char _unk0x00[0xBA4];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0xD84];
    int n192C;                              // 0x192C
    int n1930;                              // 0x1930
    int n1934;                              // 0x1934
    int n1938;                              // 0x1938
    int n193C;                              // 0x193C
    int n1940;                              // 0x1940
};

// 0x00000001443DFEF0
int sub_00000001443DFEF0(Object_1443DFEF0_1* pArg1)
{
    Object_1443DFEF0* pLocal1 = (Object_1443DFEF0*)(&pArg1->n1A7A0);
    Object_1443DFEF0_2* pLocal2 = (Object_1443DFEF0_2*)(&pArg1->n13080);
    return pLocal1->nBA4 != 0 && pLocal1->n192C == 0 && pLocal1->n1930 == 0 && pLocal1->n1934 == 0 && pLocal1->n1938 == 0 && pLocal1->n193C == 0 && pLocal1->n1940 == 0 && !pLocal2->nF70 && !pLocal2->nF61 && !pLocal2->nF62 ? 0 : 1;
}
