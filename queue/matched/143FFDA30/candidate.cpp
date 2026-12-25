// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DB70;
struct Object_143FFDA30;
struct Object_143FFDA30
{
    void* p00;                          // 0x00
    char _unk0x08[0x2A8];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0xA7];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x37];
    unsigned char n390;                 // 0x390
    char _unk0x391[0x37];
    unsigned char n3C8;                 // 0x3C8
};

extern char g_00000001489E1E30[];   // 0x00000001489E1E30
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void* sub_00000001406BCAF0(void*, void*, void*);   // 0x00000001406BCAF0

// 0x0000000143FFDA30
void* sub_0000000143FFDA30(Object_143FFDA30* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489E1E30;
    sub_000000014040DB70((Object_14040DB70*)(&pArg1->n2B0));
    Text_1404B0220(&pArg1->n358);
    Text_1404B0220(&pArg1->n390);
    Text_1404B0220(&pArg1->n3C8);
    return pArg1;
}
