// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443FE200;
struct Object_1443FE200_1;
struct Object_1443FE200_2;
struct Object_1443FE200_2
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct Object_1443FE200_1
{
    char _unk0x00[0x62F8];
    Object_1443FE200_2** p62F8;             // 0x62F8
};
struct Object_1443FE200
{
    char _unk0x00[0xB22F8];
    int nB22F8;                             // 0xB22F8
};

void* sub_00000001443FDE00(void*, void*, void*, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x00000001443FDE00
void* sub_00000001443FE0A0(void*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001443FE0A0

// 0x00000001443FE200
void sub_00000001443FE200(Object_1443FE200* pArg1, Object_1443FE200_1* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, unsigned char* pArg10)
{
    if (pArg1->nB22F8 != 0)
        sub_00000001443FE0A0(pArg1, pArg2, pArg6, pArg7, pArg8, pArg9, (unsigned char)(nArg4 < 3 ? 3 : nArg4));
    else
        sub_00000001443FDE00(pArg1, pArg2, pArg3, pArg6, pArg7, pArg8, pArg9, (unsigned char)(nArg4 < 3 ? 3 : nArg4), nArg5);
    *pArg10 = pArg2->p62F8[0]->n06;
}
