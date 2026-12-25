// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141999620;
struct Object_141999620
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x327];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x17];
    int n378;                               // 0x378
    int n37C;                               // 0x37C
    int n380;                               // 0x380
    char _unk0x384[0xC];
    unsigned char n390;                     // 0x390
    unsigned char n391;                     // 0x391
    char _unk0x392[0x6];
    unsigned char n398;                     // 0x398
};

void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_00000001404768B0(void*);   // 0x00000001404768B0
void* sub_00000001404E2D40(void*, void*);   // 0x00000001404E2D40
void* sub_000000014199B5A0(void*);   // 0x000000014199B5A0
void* sub_000000014199B610(void*);   // 0x000000014199B610

// 0x0000000141999620
void* sub_0000000141999620(Object_141999620* pArg1, int nArg2, void* pArg3)
{
    Text_1404B0220(&pArg1->n00);
    sub_000000014199B5A0(&pArg1->n38);
    sub_00000001404768B0(&pArg1->n360);
    pArg1->n378 = 0;
    pArg1->n37C = 0;
    pArg1->n380 = 1;
    pArg1->n390 = 0;
    pArg1->n391 = 0;
    sub_000000014199B610(&pArg1->n398);
    pArg1->n380 = 0;
    sub_00000001404E2D40(&pArg1->n00, pArg3);
    pArg1->n378 = nArg2;
    return pArg1;
}
