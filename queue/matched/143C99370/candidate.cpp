// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C99370;
struct Object_143C99370_1;
struct Object_143C99370_10;
struct Object_143C99370_2;
struct Object_143C99370_3;
struct Object_143C99370_4;
struct Object_143C99370_5;
struct Object_143C99370_6;
struct Object_143C99370_7;
struct Object_143C99370_8;
struct Object_143C99370_9;
struct Object_143C99370_10
{
    char _unk0x00[0x8];
};
struct Object_143C99370_9
{
    char _unk0x00[0x10];
};
struct Object_143C99370_8
{
    char _unk0x00[0x20];
};
struct Object_143C99370_7
{
    char _unk0x00[0x10];
};
struct Object_143C99370_6
{
    char _unk0x00[0x40];
};
struct Object_143C99370_5
{
    char _unk0x00[0x40];
};
struct Object_143C99370_4
{
    char _unk0x00[0x10];
};
struct Object_143C99370_3
{
    char _unk0x00[0x10];
};
struct Object_143C99370_2
{
    char _unk0x00[0x40];
};
#pragma pack(push, 1)
struct Object_143C99370_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7F];
    Object_143C99370_2 tB80;                // 0xB80
    Object_143C99370_3 tBC0;                // 0xBC0
    Object_143C99370_4 tBD0;                // 0xBD0
    Object_143C99370_5 tBE0;                // 0xBE0
    Object_143C99370_6 tC20;                // 0xC20
    int nC60;                               // 0xC60
    Object_143C99370_7 tC64;                // 0xC64
    Object_143C99370_8 tC74;                // 0xC74
    Object_143C99370_9 tC94;                // 0xC94
    char _unk0xCA4[0x4];
    Object_143C99370_10 tCA8;               // 0xCA8
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_143C99370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7F];
    Object_143C99370_2 tB80;                // 0xB80
    Object_143C99370_3 tBC0;                // 0xBC0
    Object_143C99370_4 tBD0;                // 0xBD0
    Object_143C99370_5 tBE0;                // 0xBE0
    Object_143C99370_6 tC20;                // 0xC20
    int nC60;                               // 0xC60
    Object_143C99370_7 tC64;                // 0xC64
    Object_143C99370_8 tC74;                // 0xC74
    Object_143C99370_9 tC94;                // 0xC94
    char _unk0xCA4[0x4];
    Object_143C99370_10 tCA8;               // 0xCA8
};
#pragma pack(pop)

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void sub_000000014067F890(void*, void*, void*, void*, void*);   // 0x000000014067F890

// 0x0000000143C99370
void* sub_0000000143C99370(Object_143C99370* pArg1, Object_143C99370_1* pArg2)
{
    sub_000000014067F890(&pArg1->n00, &pArg2->n00, (void*)184, (void*)16, (void*)sub_000000014052EDD0);
    pArg1->tB80 = pArg2->tB80;
    pArg1->tBC0 = pArg2->tBC0;
    pArg1->tBD0 = pArg2->tBD0;
    pArg1->tBE0 = pArg2->tBE0;
    pArg1->tC20 = pArg2->tC20;
    pArg1->nC60 = pArg2->nC60;
    pArg1->tC64 = pArg2->tC64;
    pArg1->tC74 = pArg2->tC74;
    pArg1->tC94 = pArg2->tC94;
    pArg1->tCA8 = pArg2->tCA8;
    return pArg1;
}
